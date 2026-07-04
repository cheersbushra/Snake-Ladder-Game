#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
vector<int> cardReveal(vector<int>& deck) {
queue<int> q;
sort(deck.begin(), deck.end());
int c = deck.size();
    for (int i = c - 1; i >= 0; i--) {
        if (!q.empty()) {
            q.push(q.front());
            q.pop();
        }
        q.push(deck[i]);
    }
    //5 6 3 7 2

    for (int i = c - 1; i >= 0; i--) {
        deck[i] = q.front();
        q.pop();
    }
    //2 7 3 6 5
    //7 6


    return deck;
}
};

int main() {
vector<int> deck =  {6, 2, 3, 5, 7};

Solution sol;
vector<int> result = sol.cardReveal(deck);

cout << "Revealed deck order: ";
for (int x : result) {
    cout << x << " ";
}
cout << endl;

return 0;
}
