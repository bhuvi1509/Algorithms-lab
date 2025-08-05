include<iostream>
using namespace std;
void TOH(int n, char sour, char Aux,char Des)
{
    if(n==1)
    {
        cout<<"Move disk"<<n<<"from"<<sour<<"to"<<Des<<endl;
        return;
    }
    TOH(n-1,sour,Des,Aux);
    cout<<"Move disk"<<n<<"from"<<sour<<"to"<<Des<<endl;
    TOH(n-1, Aux, sour,Des);
}
//main program
int main()
{
    int n;
    cout<<"enter no of disk: ";
    cin>>n;
    //calling the TOH
    TOH(n,'A','B','C');
    return 0;
}
