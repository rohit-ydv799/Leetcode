
class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.size() != t.size()) {
            return false;
        }

        unordered_map<char, int> freq;

        // Count frequency
        for(int i = 0; i < s.size(); i++) {
            freq[s[i]]++;
        }

        // Check second string
        for(int i = 0; i < t.size(); i++) {

            if(freq.count(t[i])) {
                freq[t[i]]--;

                if(freq[t[i]] == 0) {
                    freq.erase(t[i]);
                }
            }
            else {
                return false;
            }
        }

        return freq.size() == 0;
    }
};
