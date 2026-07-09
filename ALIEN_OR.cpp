#include <bits/stdc++.h>
using namespace std;
int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--) 
    {
        int n,k;
        cin >> n >> k;
        set<string> str;
        for(int i=0; i<n; i++) 
        {
            string s;
            cin >> s;
            str.insert(s);
        }
        bool ans = true;
        for(int j=0; j<k; j++)
        {
            string tgt = "";
            for(int i=0; i<k; i++)
            {
                if(i == j)
                {
                    tgt += '1';
                }  
                else
                {
                    tgt += '0';
                }   
            }
            if(str.find(tgt) == str.end()) 
            {
                ans = false;
                break;
            }
        }
        if(ans)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}