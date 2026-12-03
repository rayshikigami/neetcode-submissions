class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        sort(nums.begin(),nums.end());
        int num = 0;
        for (int i = 0; i < nums.size(); i++) {
            num++;
            if (i + 1 == nums.size() || nums[i + 1] != nums[i]) {
                mp[nums[i]] = num;
                num = 0;
            }
        }
        // cout << "F" << endl;
        vector<vector<int>> bucket(nums.size() + 1);
        for (auto& i : mp) {
            bucket[i.second].push_back(i.first);
        }
        vector<int> ans;int a=0;
        for (int i = bucket.size() - 1; i >= 0; i--) {
            for (int j = 0; j < bucket[i].size(); j++)
            {
                ans.push_back(bucket[i][j]);a++;
                if(a==k)
                {
                    return ans;
                }
            }
        }
        return ans;
    }
};
