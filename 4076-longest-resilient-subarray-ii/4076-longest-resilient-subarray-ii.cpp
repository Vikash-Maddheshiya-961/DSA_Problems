class Solution {
public:
    int resilientSubarray(vector<int>& nums, int k) {
        int n = nums.size();
        int cnt = 1;

        int maxi = 1;
        int prev_rem = nums[0]%k;

        for(int i=1;i<n;i++){
            int r = nums[i]%k;
            if(r == prev_rem){
                cnt++;
            }
            else{
                cnt = 1;
            }

            if(((cnt - 1)*r) % k == 0){
                maxi = max(maxi,cnt);
            }
            prev_rem = r;
        }

        return maxi;
    }
};