class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int k = 0;
        int cnt = 0;
        sort(g.begin(), g.end());  
        sort(s.begin(), s.end());  
        for(int i=0;i<g.size() && k < s.size();){
            if( s[k] >= g[i]){
                //child satisfy
                i++;
                k++;
                cnt++;
            }
            else  k++;
        }
        return cnt;
    }
};