// arr = [2(0),5(1),1(2),8(3),2(4),9(5),1(6)]

#include<iostream>
using namespace std;

int main(){
    int arr[7] = {2,5,1,8,2,9,1};

    int k;

    cout<<"Enter the Size of the Sliding Window";
    cin>>k;

    int sum=0;

    for(int i=0;i<k;i++){
        sum = sum+ arr[i];
    }

    int maxsum = sum;

    for(int i=k;i<7;i++){
        sum = sum - arr[i-k] + arr[i];
        maxsum = max(sum,maxsum);
    }

    cout<<maxsum;
}