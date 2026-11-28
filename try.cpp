/**
 *    author: Saurav
 *    created: 2026.08.31 07:09:03
 **/

/* includes and all */

#include<bits/stdc++.h>
#ifndef ONLINE_JUDGE
#define debug(x) cout<<"errr----  "<< #x <<" " <<x<<endl 
#define print(v) do { \
                    cout << "vect--" << #v << " = [ "; \
                    for (int i = 0; i < v.size(); i++) { \
                        cout << v[i] << " "; \
                    } \
                    cout << " ]" << endl; \
                } while(0)
#define print2d(v) do { \
                    cout << "vect-- starts" << endl; \
                    for (int i = 0; i < v.size(); i++) { \
                        cout << "[" << " "; \
                        for (int j = 0; j < v[i].size(); j++) { \
                            cout << v[i][j] << " "; \
                        } \
                        cout << "]" << endl; \
                    } \
                    cout << "vect-- ends" << endl; \
                } while(0)
#define printmap(m) do { \
                    cout << "map-- starts" << endl; \
                    for (auto it = m.begin(); it != m.end(); ++it) { \
                        cout << it->first << " -> " << it->second << endl; \
                    } \
                    cout << "map-- ends" << endl; \
                } while(0)

#define printset(s) do { \
    cout << "set-- starts" << endl; \
    for (auto it = s.begin(); it != s.end(); ++it) { \
        cout << *it << endl; \
    } \
    cout << "set-- ends" << endl; \
} while(0)

#define printpp(v) do { \
                    cout << "vect--" << " = [ "; \
                    for (int i = 0; i < v.size(); i++) { \
                        cout << "(" << v[i].first << ", " << v[i].second << ") "; \
                    } \
                    cout << " ]" << endl; \
                } while(0)
#else
#define debug(x)
#define print(v)
#define print2d(v)
#define printmap(m)
#define printset(s)
#define printpp(v)
#endif
#define endl "\n"
#define MOD 1000000007
#define mod_add(a, b) (((a) % MOD + (b) % MOD) % MOD)
#define mod_sub(a, b) ((((a) % MOD - (b) % MOD) + MOD) % MOD)
#define mod_mul(a, b) (((1LL * (a) % MOD) * (b) % MOD) % MOD)
#define int long long int
#define mn(a,b,c) min(a,min(b,c))
#define mx(a,b,c) max(a,max(b,c))
#define pp pair<int,int>
using namespace std;

/* write core logic here */
void solve(){
    int n;
    cin>>n;
    vector<int> a(n);
    int gttc = 0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i] >= 2){
            gttc++;
        }
    }

    if(n == 1){
        if(a[0] > 2){
            cout<<a[0]<<endl;
        }else{
            cout<<0<<endl;
        }
        return;
    }

    if(gttc == 0){
        cout<<0<<endl;
        return;
    }
    

    if(gttc == 1){
        int that = 0;
        int ones = 0;
        for(int i=0;i<n;i++){
            if(a[i] >= 2){
                that = a[i];
            }
            else if(a[i] == 1){
                ones++;
            }
        }
        int gaps = that;
        cout<<that + min(ones, gaps/2)<<endl;
        return;
    }
    {  
        bool done =false;
        int totalgaps = 0;
        int ones = 0;
        int sum = 0;
        for(int i=0;i<n;i++){
            if(a[i] >= 2){
                int abcd = a[i] - 3;
                if(a[i] >= 4 and done == false){
                    done = true;
                    abcd++;
                }
                totalgaps +=max(0ll, (abcd) / 2 + (abcd) % 2);
                sum += a[i];
            }
            if(a[i] == 1){
                ones++;
            }
        }
        debug(sum);
        debug(totalgaps);
        int ans = sum + min(ones, totalgaps);
        
        cout<<ans<<endl;
    }



    
    
}
/* logic ends */

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    #ifndef ONLINE_JUDGE
        freopen("Error.txt" , "w" , stderr);
    #endif
    int t;
    cin>>t;
    //t = 1;
    while(t--){
        solve();
    }
return 0;
}

