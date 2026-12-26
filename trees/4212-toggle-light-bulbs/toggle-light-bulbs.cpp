class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> bulb(101, 0);

        for(int  i = 0 ; i < bulbs.size(); i++){
            bulb[bulbs[i]] = (bulb[bulbs[i]] + 1)%2; 
        }
        vector<int> ans;
        for(int i =0 ; i < bulb.size(); i++){
            if(bulb[i] == 1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};