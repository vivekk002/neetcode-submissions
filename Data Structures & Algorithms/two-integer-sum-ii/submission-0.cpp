class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int,int> mpp;
        for(int i =0;i<numbers.size();i++){
            int rem = target - numbers[i];
            if(mpp.count(numbers[i])){
                int l = mpp[numbers[i]];
                if(l<i){
                    return {l+1,i+1};
                }else{
                    return {i+1,l+1};
                }
            }else{
                mpp[rem]=i;
            }
        }
        return {-1,-1};
    }
};
