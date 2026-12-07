class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int>ans;
        if(p.length()>s.length()) return ans;
        int freq[26]={0};
        for(int i=0;i<p.length();i++){
            freq[p[i]-'a']++;
        }
        int left=0;
        for(int right=0;right<s.length();right++){
            freq[s[right]-'a']--;
            if(right-left+1>p.length()){
                freq[s[left]-'a']++;
                left++;
            }
            if(right-left+1==p.length()){
                bool flag=true;
                for(int k:freq){
                    if(k!=0){
                        flag=false;
                        break;
                    }
                }
                if(flag){
                    ans.push_back(left);
                }
            }
        }
        return ans;
    }
};