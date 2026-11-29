/*
 * Problem: 1896B - ab-flipping
 * Platform: Codeforces (Rating: 900)
 * Link: https://codeforces.com/contest/1896/problem/B
 *
 * Approach: In this case I traverse the string s with the two pointers
 * technique, searching for an "AB" pair from both ends. The logic works as
 * follows: if the right pointer swaps "AB" pair, the left pointer will later
 * find it already swapped (as "BA") and will not perfom an extra swap, and vice
 * versa. Finally, the while loop ends at second-to-last character to avoid an
 * out-of-bounds index error in string s.
 *
 *
 * Time complexity: O(n)
 * Space complexity: O(1)
 */
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        string s;
        int n, ans = 0;
        cin >> n;
        cin >> s;

        int l = 0, r = n - 1;
        while (l != n - 1) {
            if (s[r - 1] == 'A' && s[r] == 'B') {
                ans++;
                swap(s[r - 1], s[r]);
            }
            if (s[l] == 'A' && s[l + 1] == 'B') {
                ans++;
                swap(s[l], s[l + 1]);
            }
            l++, r--;
        }
        cout << ans << "\n";
    }
    return 0;
}
