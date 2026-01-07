#include<iostream>
using namespace std;
int main()
{
	int n;
	float arr[100],sum=0;
	int i=0;
	while(true)
	{
		cout<<"enter number of values(1 to 100):";
		cin>>n;
		if(n>=1&&n<=100)
		{
			break;
		}
		else
		{
			cout<<"invalid output! please enter between 1 and 100.\n";
		}
	}
	while(i<n)
	{
		cout<<"enter number"<<i+1<<":";
		cin>>arr[i];
		sum+=arr[i];
		i++;
	}
	cout<<"Average="<<sum/n;
	return 0;
	
}