#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back

signed main(){
    int t; cin >> t;

    while(t--){
        string s;
        cin >> s;
        map<char, int>mp;
        bool isValid = 1;

        for(auto i : s) mp[i]++;
        
        if(mp['G'] == mp['C']){
            int sz = s.length()-2;
            for(int i = 0; i < sz; i++){
                if(s[i] == 'D' && s[i+1] == 'G' && s[i+2] == 'D'){
                    isValid = 0;
                }
            }
        }else isValid = 0;
        
    
        if(isValid) cout << "VALID\n";
        else cout << "TIDAK VALID\n";
    }
}