#include <bits/stdc++.h>
using namespace std;

int minThrows(int n, vector<int>& lad, vector<int>& sn) {
int N = n * n;

vector<int> board(N + 1, -1);

// ladder jump
for (int i = 0; i < lad.size(); i += 2) {
    board[lad[i]] = lad[i + 1];
}

// snake jump
for (int i = 0; i < sn.size(); i += 2) {
    board[sn[i]] = sn[i + 1];
}

vector<bool> visited(N + 1, false);
// {cell, dice throws}
queue<pair<int, int>> q;

q.push({1, 0});
visited[1] = true;

while (!q.empty()) {
    auto [cell, throwcnt] = q.front();
    q.pop();

    if (cell == N) return throwcnt;

    for (int dice = 1; dice <= 6; dice++) {
        int next = cell + dice;

        if (next > N) continue;

        if (board[next] != -1) {
            next = board[next];
        }

        if (!visited[next]) {
            visited[next] = true;
            q.push({next, throwcnt + 1});
        }
    }
}

return -1;
}

int main() {
int n = 5;

vector<int> ladders = {
    2, 21,
    4, 7,
    10, 25
};

vector<int> snakes = {
    20, 8,
    16, 3,
    18, 6
};

int result = minThrows(n, ladders, snakes);

if (result != -1)
    cout << "Minimum dice throws required: " << result << endl;
else
    cout << "End not reachable" << endl;

return 0;
}
