#include<iostream>
#include<vector>
#include<algorithm>
#define ll long long int
using namespace std ;
bool cmp(ll x , ll y){
    return x>y;
}
ll mincosttobreakgrid(int n,int m,vector<ll> &x,vector<ll>& y){
    sort(x.begin(),x.end(),cmp); // cmp to sort in decreasing order
    sort(y.begin(),y.end(),cmp);
    int hoz =1; // horizantal cut initially 1 block that is why = 1
    int ver =1;
    int h=0,v=0; // indices
    ll ans = 0;
    while(v<x.size()&& h<y.size()){
        if(x[v]>y[h]){
            ans+=x[v]*ver;
            hoz++;
            v++;
        }
        else{
            ans+= y[h]*hoz;
            ver++;
            h++;
        }
    }
    while(v<x.size()){
        ans+=x[v]*ver;
        hoz++;
        v++;
    }
    while(h<y.size()){
        ans+=y[h]*hoz;
        ver++;
        h++;
    }
    return ans ;
}
int main(){
int n,m;
cin>>n>>m;
vector<ll>x;
vector<ll> y;
for(int i=0;i<m-1;i++){
    int a;
    cin>>a;
    x.push_back(a);
}
for(int i=0;i<n-1;i++){
    int a;
    cin>>a;
    y.push_back(a);
}
cout<<mincosttobreakgrid(n,m,x,y);
    return 0;
}