class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        int c1=0,c2=0;
        int n=nums.size();
        int ele1=-1,ele2=-1;
        vector<int> v;

        for(int i=0;i<n;i++){
            int e=nums[i];
            if(c1==0 && e!=ele2){
                c1++;
                ele1=e;
            }
            else if(c2==0 && e!=ele1){
                    c2++;
                    ele2=e;
            }
            else if(e==ele1){
                c1++;
            }
            else if(e==ele2){
                c2++;
            }
            else {
                c1--;
                c2--;
            }
        }
        int c3=0,c4=0;
        for(auto e:nums){
            if(e==ele1){
                c3++;
            }
            else if(e==ele2){
                c4++;
            }
        }
        if(c3>n/3)v.push_back(ele1);
        if(c4>n/3)v.push_back(ele2);

        return v;
    }
};