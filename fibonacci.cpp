#include <iostream>
using namespace std;

int fibRec(int n)
{
    if(n == 0 || n == 1)
        return n;
    return fibRec(n-1) + fibRec(n-2);
}

int main()
{
    int n;
    cin >> n;

    cout << "Recursive\n";
    for(int i=0;i<n;i++)
        cout << fibRec(i) << " ";

    int dp[n];
    dp[0] = 0;
    dp[1] = 1;

    cout << "\nDP\n";
    for(int i=2;i<n;i++)
        dp[i] = dp[i-1] + dp[i-2];
    for(int i=0;i<n;i++)
        cout << dp[i] << " ";

    cout << "\nIterative\n";
    int a=0,b=1,c;
    for(int i=0;i<n;i++)
    {
        cout << a << " ";
        c = a + b;
        a = b;
        b = c;
    }
    return 0;
}
