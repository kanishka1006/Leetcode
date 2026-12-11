
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int m = t.length();

        if (n > m) return false;

        vector<int> left(n, -1), right(n, m);

        int j = 0;

        // Prefix matching
        for (int i = 0; i < n; i++) {
            while (j < m && s[i] != t[j]) {
                j++;
            }

            if (j == m) break;

            left[i] = j;
            j++;
        }

        // Suffix matching
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && s[i] != t[j]) {
                j--;
            }

            if (j < 0) break;

            right[i] = j;
            j--;
        }

        // Try replacing each character
        for (int i = 0; i < n; i++) {

            int prev = (i == 0) ? -1 : left[i - 1];
            int next = (i == n - 1) ? m : right[i + 1];

            // All prefix and suffix characters must match
            if ((i == 0 || left[i - 1] != -1) &&
                (i == n - 1 || right[i + 1] != m) &&
                prev + 1 < next) {
                return true;
            }
        }

        return false;
    }
};
