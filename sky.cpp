#include<iostream>
using namespace std;
int main(){
    int num[]={5,22,15,-15,24,1};
    int size=6;
    int MAX;
    for(int i=0; i<size; i++)
    {
        if(num[i]<MAX)
        {
            MAX=num[i];
        }
        cout<<"MAX="<<MAX<<endl;
    }
    return 0;
}