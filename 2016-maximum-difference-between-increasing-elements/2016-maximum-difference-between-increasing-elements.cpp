class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int n = nums.size();

        int minVal = nums[0];
        int ans = -1;

        for (int j = 1; j < n; j++) {

            if (nums[j] > minVal) {
                ans = max(ans, nums[j] - minVal);
            }

            minVal = min(minVal, nums[j]);
        }

        return ans;
    }
};