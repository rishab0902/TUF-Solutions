class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt=1;
        int prev=nums[0];
        for(auto e:nums){
            if(e==prev){
                cnt++;
            }
            else cnt--;

            if(cnt==0){
                cnt=1;
                prev=e;

            }
            
        }
        return prev;
    }
};