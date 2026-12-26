class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(),bulbs.end());
        vector<int> ans;
        int n = bulbs.size();

        for(int i = 0 ; i<n ;){
            int count = 1;

            while(i+1 < n && bulbs[i] == bulbs[i+1]){
                count++;
                i++;
            }

            if(count % 2 != 0){
                ans.push_back(bulbs[i]);
            }
            i++;
        }
        return ans;
    }
};