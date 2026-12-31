class Solution {
public:
    void getPerms(vector<int>& nums, int index, vector<vector<int>>& ans) {

        if (index == nums.size()) {
            ans.push_back(nums);
            return;
        }

        unordered_set<int> used;

        for (int i = index; i < nums.size(); i++) {

            if (used.count(nums[i])) {
                continue;
            }

            used.insert(nums[i]);

            swap(nums[index], nums[i]);

            getPerms(nums, index + 1, ans);

            // Backtracking
            swap(nums[index], nums[i]);
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;

        getPerms(nums, 0, ans);

        return ans;
    }
};