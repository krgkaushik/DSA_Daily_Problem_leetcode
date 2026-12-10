#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        // 128 covers all standard ASCII characters (digits, uppercase, lowercase)
        vector<vector<bool>> canReplace(128, vector<bool>(128, false));
        
        // A character can always match itself (0 replacements)
        for (int i = 0; i < 128; ++i) {
            canReplace[i][i] = true;
        }
        
        // Populate allowed replacements from mappings
        for (const auto& pair : mappings) {
            canReplace[pair[0]][pair[1]] = true;
        }
        
        int n = s.length();
        int m = sub.length();
        
        // Check every possible starting position in s
        for (int i = 0; i <= n - m; ++i) {
            bool match = true;
            for (int j = 0; j < m; ++j) {
                if (!canReplace[sub[j]][s[i + j]]) {
                    match = false;
                    break;
                }
            }
            if (match) {
                return true;
            }
        }
        
        return false;
    }
};
