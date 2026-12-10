class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>valto;

        for(int i=0;i<nums.size();i++){
            valto[nums[i]]=i;
        }

        for(const auto& op:operations){
            int oldval=op[0];
            int newval=op[1];
            int idx=valto[oldval];
            nums[idx]=newval;
            valto.erase(oldval);
            valto[newval]=idx;
        }
        return nums;
    }
};