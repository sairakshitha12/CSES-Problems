#include <bits/stdc++.h>
using namespace std;


  #define ll long long 
    int main(){
      
      string s; 
      cin >> s;
      char pres = s[0];
      int max1=1;
      int count=1;
      for(int i=1; i<s.size();i++){
          if (s[i]==pres){
             count++; 
          } 
          else count = 1;
          max1=max(max1,count);
          pres = s[i];
      }
      cout << max1;
      
    }