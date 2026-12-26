class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        int maxi = *max_element(bulbs.begin(),bulbs.end());
        vector<int> visited(maxi+1,0);
        for(auto &b : bulbs){
            visited[b] = !visited[b];
        }
        for(int i =0 ; i<=maxi ; i++){
            if(visited[i]){
                ans.push_back(i);
            }
        }
        return ans;
    }
};