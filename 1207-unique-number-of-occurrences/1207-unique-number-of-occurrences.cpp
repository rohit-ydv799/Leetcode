
class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {

        unordered_set<int> s;
        unordered_set<int> visited;

        for(int i = 0; i < arr.size(); i++) {

            if(visited.count(arr[i])) {
                continue;
            }

            visited.insert(arr[i]);

            int count = 0;

            for(int j = 0; j < arr.size(); j++) {
                if(arr[i] == arr[j]) {
                    count++;
                }
            }

            if(s.count(count)) {
                return false;
            }

            s.insert(count);
        }

        return true;
    }
};
