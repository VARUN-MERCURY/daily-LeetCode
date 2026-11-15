class Solution {
public:
    int peakValleyDifference(vector<int>& nums) {
        int n= nums.size();
        long long ans =0;

        for(int i=1;i<n-1;i++){
            if(nums[i] > nums[i-1] && nums[i] >nums[i+1])
            {
                ans +=nums[i];
            }
            else if(nums[i]<nums[i-1] && nums[i] < nums[i+1]){
                ans-=nums[i];
                
            }
        }
        return(int)ans;
    }
};