#include <iostream>
using namespace std;

const int N = 9;

void print(int grid[N][N]) {
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++) cout<<grid[i][j]<<" ";
        cout<<endl;
    }
}

bool safe(int grid[N][N], int r, int c, int n){
    for(int i=0;i<N;i++) if(grid[r][i]==n) return false;
    for(int i=0;i<N;i++) if(grid[i][c]==n) return false;
    int sr=r-r%3, sc=c-c%3;
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            if(grid[i+sr][j+sc]==n) return false;
    return true;
}

bool solve(int grid[N][N]){
    for(int r=0;r<N;r++){
        for(int c=0;c<N;c++){
            if(grid[r][c]==0){
                for(int n=1;n<=9;n++){
                    if(safe(grid,r,c,n)){
                        grid[r][c]=n;
                        if(solve(grid)) return true;
                        grid[r][c]=0;
                    }
                }
                return false;
            }
        }
    }
    return true;
}

int main(){
    int grid[N][N]={
        {5,3,0,0,7,0,0,0,0},
        {6,0,0,1,9,5,0,0,0},
        {0,9,8,0,0,0,0,6,0},
        {8,0,0,0,6,0,0,0,3},
        {4,0,0,8,0,3,0,0,1},
        {7,0,0,0,2,0,0,0,6},
        {0,6,0,0,0,0,2,8,0},
        {0,0,0,4,1,9,0,0,5},
        {0,0,0,0,8,0,0,7,9}
    };
    
    cout<<"Sudoku Puzzle:\n";
    print(grid);
    
    if(solve(grid)){
        cout<<"\nSolution:\n";
        print(grid);
    }else{
        cout<<"\nNo solution!";
    }
    
    return 0;
}