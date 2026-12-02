class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;

        unordered_map<string, int> map;
        for (int x = 0; x < strs.size(); x++) {
            string s = strs[x];
            sort(s.begin(), s.end());

            if (map.find(s) == map.end()) {
                map[s] = ans.size();
                vector<string> vs;
                vs.push_back(strs[x]);
                ans.push_back(vs);
            } else {
                ans[map[s]].push_back(strs[x]);
            }
            // ans.push_back(vs);
        }
        return ans;
    }
};
