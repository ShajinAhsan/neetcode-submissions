class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currSum = 0;
        int maxSum = nums[0];
        for (int x : nums) {
            currSum = max(currSum, 0);
            currSum += x;
            maxSum = max(maxSum, currSum);
        }
        return maxSum;
    }
};
