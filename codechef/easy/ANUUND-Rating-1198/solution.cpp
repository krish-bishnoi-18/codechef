#include <bits/stdc++.h>
#include<vector> 
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int> v;
	    for(int i =0;i<n;i++){
	        int a;
	        cin>>a;
	        v.push_back(a);
	    }
	    for(int i =0;i<n-1;i++){
	        if(i%2==0){
	            if(v[i]>=v[i+1]){
	                swap(v[i],v[i+1]);
	            }
	        }
	        else{
	            if(v[i]<=v[i+1]){
	                swap(v[i],v[i+1]);
	            }
	        }
	    }
	    for(auto it : v){
	        cout<<it<<" ";
	    }
	}

}
