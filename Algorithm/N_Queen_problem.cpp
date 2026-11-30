#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool isSafe(vector<string>& board, int row, int col, int n) {

    // Check upper column
    for (int i = 0; i < n; i++) {
        if (board[i][col] == 'Q')
            return false;
    }
    //hrizontal
    for (int j = 0; j < n; j++) {
        if (board[row][j] == 'Q')
            return false;
    }

    // Check upper-left diagonal
    /**for (int i = row, j = col;
         i >= 0 && j >= 0; i--, j--) {

        if (board[i][j] == 'Q')
            return false;
    }**/

    // Check upper-right diagonal
    for (int i = row , j = col;
         i >= 0 && j < n; i--, j++) {

        if (board[i][j] == 'Q')
            return false;
    }

    return true;
}

void nQueens(vector<string>& board, int row, int n,vector<vector<string>> &ans) {

    // Base case
    if (row == n){
        ans.push_back(board);
        return ;
    }
    


for(int j = 0;j<n;j++){
    if(isSafe(board,row,j,n)){
        board[row][j]='Q';
        nQueens(board,row+1,n,ans);
        board[row][j]='.';
    }
}
}
vector<vector<string>>solveNQueens(int n){
    vector<string> board(n, string(n, '.'));
    vector<vector<string>>ans;
    nQueens(board,0,n,ans);
    return ans;
}
int main() {

    int n = 4;

    vector<vector<string>> ans = solveNQueens(n);

    for (int k = 0; k < ans.size(); k++) {

        cout << "Solution " << k + 1 << endl;

        for (int i = 0; i < n; i++) {
            cout << ans[k][i] << endl;
        }

        cout << endl;
    }

    return 0;
}