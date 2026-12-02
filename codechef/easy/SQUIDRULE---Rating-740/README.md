# SQUIDRULE - Rating 740

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-02T07:33:03.698Z  

```c_cpp
#include <bits/stdc++.h>
#include<algorithm>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> an1;
        vector<int> an2;
        for(int i=0;i<n;i++){
            int a ;
            cin>>a;
            an1.push_back(a);
            an2.push_back(a);
        }
        std::sort(an2.begin(), an2.end());
        bool yes=true;
        for(int i=0;i<n;i++){
            if(an1[i]!=an2[i]){
                yes=false;
                break;
            }
        }
        if(yes){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
        
    }

}

```

---

[View on CodeChef](https://www.codechef.com/problems/SQUIDRULE)