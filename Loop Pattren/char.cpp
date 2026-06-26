#include <iostream>
using namespace std;
int main ()
{
	cout<<"Enter The Value ";
	int n;
	cin>>n;
	for(int i =1;i<=n;i++)
	{
		char a = 'A';
		for (int j=1;j<=n;j++)
		{
			cout<<a;
			a=a+1;
		}
		cout<<endl;
	}
}