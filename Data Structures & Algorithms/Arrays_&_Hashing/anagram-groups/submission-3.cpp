class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> output;

        unordered_map<string, vector<string>> mp;

        for(int i = 0; i < strs.size(); i++){
            string old = strs[i];
            sort(old.begin(), old.end());

            mp[old].push_back(strs[i]);
        }

        for(auto c : mp){
            output.push_back(c.second);
        }

        return output;
    }
};
