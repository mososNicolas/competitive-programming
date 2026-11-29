/*
 * Problem: 2060C - game-of-mathletes
 * Platform: Codeforces (Rating: 900)
 * Link: https://codeforces.com/contest/2060/problem/C
 *
 * Approach: For this problem, I used the classic two-pointers technique after
 * sorting the array to match pairs of numbers whose sum equals k. Since n is
 * even, it is easier because we can discard both the left and right elements at
 * the same time when a pair is found. If the sum is not equal to k, we just
 * move the pointers depending on whether the current sum is greater or less
 * than k.
 *
 *
 * Time complexity: O(nlogn)
 * Space complexity: O(n)
 */
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        int s = 0;

        vector<int> board(n, 0);

        for (int &x : board)
            cin >> x;

        int l = 0, r = n - 1;

        sort(board.begin(), board.end());

        while (l < r) {
            if (board[l] + board[r] == k) {
                s++, l++, r--;
            } else if (board[l] + board[r] > k)
                r--;
            else if (board[l] + board[r] < k)
                l++;
        }
        cout << s << "\n";
    }
    return 0;
}
