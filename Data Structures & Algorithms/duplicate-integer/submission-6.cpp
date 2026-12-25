class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        if(nums.size() == 0){
            return false;
        }
        bool isDup = true;
        for(int i = 0; i < nums.size(); i++){
            if(i != 0 && nums[i] == nums[i-1]){
                isDup = true;
                break;
            }else{
                isDup = false;
                continue;
            }
        }

        return isDup;
    }
};