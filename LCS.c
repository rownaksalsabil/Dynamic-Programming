#include <stdio.h>
int max(int x, int y)
{
    return (x > y) ? x : y;
}
int longestCommonSubsequence(char x[], int m, char y[], int n)
{
    int dp[m+1][n+1];
    int i,j;
    for ( i = 0; i <= m; ++i)
    {
        for ( j = 0; j <= n; ++j)
        {
            if (i == 0 || j == 0)
            {
                dp[i][j] = 0;
            }
            else if (x[i-1] == y[j-1])
            {
                dp[i][j] = dp[i-1][j-1] + 1;
            }
            else
            {
                dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
        }
    }
    return dp[m][n];
}
int main()
{
    int m, n;
    printf("Enter the length of sequence x: ");
    scanf("%d", &m);
    char x[m];
    printf("Enter sequence x: ");
    scanf("%s", x);

    printf("Enter the length of sequence y: ");
    scanf("%d", &n);
    char y[n];
    printf("Enter sequence y: ");
    scanf("%s", y);

    int result = longestCommonSubsequence(x, m, y, n);
    printf("Length of Longest Common Subsequence: %d\n", result);
}



