#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>

//In this program, we are going to represent the sudoku as a one-dimensional
//vector, linearised by row, for instance the 4x4 sudoku:
//1 2 3 4
//4 1 2 76
//4 4 4 1
//9 4 1 -7 will be represented as a single row:
//1 2 3 4 4 1 2 76 4 4 4 1 9 4 1 -7

//The function twod_to_oned maps two-dimensional indices to a one0-dimensional one
//it takes in input:
// - the two indices row and col of a two dimensional data structure
// - the length of the row, rowlen
// it returns:
// - the corresponding one-dimensional index

int twod_to_oned(int row, int col, int rowlen){
    return row * rowlen + col;
}

// function mfind
// takes in input:
// - a vector of integers v
// - an integer n
// returns:
// the index of the element n in v, if n is in v
// -1 if n is not in v
// for instance:
// v: 3 2 5; n: 2 | return: 1
// v: 3 1 2; n: -6 | return: -1
// v: 1 1 -12 1 5; n: 5 | return: 4

int mfind(int n, const std::vector<int>& v){
    for(int vector_index = 0; vector_index < v.size(); vector_index++){
        if (n == v[vector_index]){
            return vector_index;
        }
    }
    return -1;
}

// function check_sequence
// takes in input:
// - a vector of integers v
// returns:
// - true if v contains all the numbers from 1 to v.size() and false otherwise
// for instance:
// v: 3 2 5 | return: false
// v: 3 1 2 | return: true
// v: 1 1 -12 1 5 | return: false
// (note that check_sequence must (meaningfully) use function mfind)

bool check_sequence(const std::vector<int>& v){
    for(int number = 1; number <= v.size(); number++){
        if (mfind(number, v) == -1){
            //This takes advantage of the early return mechanism, where if a number
            //is not present then the function will automatically curtail the iteration and return false
            return false;
        }
    }
    return true;
}

// function get_row
// takes in input:
// - a row index r
// - a one dimensional vector "in" representing a sudoku
// provides in output:
// - a vector out containing the r-th row of in
// for example:
// r: 0; in: 1 2 3 4 4 1 2 76 4 4 4 1 9 4 1 -7 | out: 1 2 3 4
// r: 3; in: 1 2 3 4 4 1 2 76 4 4 4 1 9 4 1 -7 | out: 9 4 1 -7
// note that this function must (meaningfully) use function twod_to_oned

void get_row(int r, const std::vector<int>& in, std::vector<int>& out){
    int row_size = std::sqrt(in.size());
    int starting_index = twod_to_oned(r, 0, row_size);
    int next_index_of_row = starting_index;
    //The next index of the element to be appended to the row vector output is initially the index
    //position of the element in column 0 of the required row
    for (int row_index = 0; row_index < row_size; row_index++){
        out.push_back(in[next_index_of_row]);
        next_index_of_row = next_index_of_row + 1;
    }
}

// Function get_col
// Like get_row but for columns
// For example: 
// c: 0; in: 1 2 3 4 4 1 2 76 4 4 4 1 9 4 1 -7 | out: 1 4 4 9
// Note that this function must (meaningfully) use function twod_to_oned
void get_col(int c, const std::vector<int>& in, std::vector<int>& out){
    int row_size = std::sqrt(in.size());
    int next_column_index = twod_to_oned(0, c, row_size);
    while (next_column_index < in.size()){
        out.push_back(in[next_column_index]);
        next_column_index = next_column_index + row_size;
    }
}

// Function get_subsq
// Like the two functions above but for subsquares
// We consider subsquares to be indexed from left to right
// And then from top to bottom 
// For example:
// subs: 0; in: 1 2 3 4 4 1 2 76 4 4 4 1 9 4 1 -7 | out: 1 2 4 1
// subs: 1; in: 1 2 3 4 4 1 2 76 4 4 4 1 9 4 1 -7 | out: 3 4 2 76
// subs: 2; in: 1 2 3 4 4 1 2 76 4 4 4 1 9 4 1 -7 | out: 4 4 9 4
// subs: 3; in: 1 2 3 4 4 1 2 76 4 4 4 1 9 4 1 -7 | out: 4 1 1 -7
// note that this function must (meaningfully) use function twod_to_oned
void get_subsq(int subs, const std::vector<int>& in, std::vector<int>& out){
    int sudoku_row_length = std::sqrt(in.size());
    int subsquare_row_length = std::sqrt(sudoku_row_length);
    //Integer division being utilised here;
    int current_row = subs / subsquare_row_length;
    int current_column = subs % subsquare_row_length
}

int main(){
    std::vector<int> v{1, 2, 3, 4, 4, 1, 2, 76, 4, 4, 4, 1, 9, 4, 1, -7};
    std::cout << check_sequence(v);
}