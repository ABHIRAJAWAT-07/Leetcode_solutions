
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        if (n > t.size()) return false;

        int a = 0, b = 0;

        for (char c : t) {

            if (b < n && s[b] == c) {
                b++;
            }

            if (a < n && s[a] == c) {
                a++;
            }
            else if (a < n) {
                b = max(b, a + 1);
            }
        }

        return b == n;
    }
};
