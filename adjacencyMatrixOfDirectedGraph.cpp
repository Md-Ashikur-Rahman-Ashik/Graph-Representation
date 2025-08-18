#include <bits/stdc++.h>
using namespace std;

int main()
{
    int numberOfNode, numberOfEdge;
    cin >> numberOfNode >> numberOfEdge;
    int adjacencyMatrix[numberOfNode][numberOfNode];

    for (int i = 0; i < numberOfNode; i++)
    {
        for (int j = 0; j < numberOfNode; j++)
        {
            if (i == j)
            {
                adjacencyMatrix[i][j] = 1;
            }
            else
            {
                adjacencyMatrix[i][j] = 0;
            }
        }
    }

    for (int i = 0; i < numberOfEdge; i++)
    {
        int firstValue, secondValue;
        cin >> firstValue >> secondValue;

        adjacencyMatrix[firstValue][secondValue] = 1;
    }

    for (int i = 0; i < numberOfNode; i++)
    {
        for (int j = 0; j < numberOfEdge; j++)
        {
            cout << adjacencyMatrix[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}