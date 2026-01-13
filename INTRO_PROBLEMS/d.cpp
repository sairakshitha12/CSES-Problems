#include <bits/stdc++.h>
using namespace std;


  #define ll long long 
    int main(){
      
      ll n, maxx = 0,  ans = 0; 
      cin >> n;
       
      for(int i=0; i<n; i++){
          ll a;
          cin >> a;
         
          if(a < maxx) ans += maxx - a;
          maxx = max(maxx, a );
          
      }
      
      cout << ans;
      
    }