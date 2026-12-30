class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size(),p=1,s=1;
        vector<int> ans(n,1);
        for(int i=0;i<nums.size();i++){
            ans[i]*=p;
            ans[n-i-1]*=s;
            p*=nums[i];
            s*=nums[n-i-1];
        }
        return ans;
    }
};