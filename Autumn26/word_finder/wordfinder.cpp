#include <iostream>
#include <string>
#include <vector>

//Program which attempts to identify words that are present within a two-dimensional grid
//consisting of letters that appear either vertically or horizontally (reminiscent to a word search algorithm)
//provided that a collection of words are pre-defined

//The program traverses through the grid and determines whether each word systematically is present
//in the grid (represented using a vector containing strings comprising characters which collectively encompass each row)
//and outputs the words which are present and not observed within the grid respectively; additionally a possible
//solution is also generated visually, where the hash character is used to replace every letter in the grid which does not
//contribute to any of the target words ultimately


void create_vector_from_word(std::string word, std::vector<char>& word_vector){
    for(int letter = 0; letter < word.size(); letter++){
        word_vector.push_back(word[letter]);
    }
}

void extract_row_of_grid(int row_index, const std::vector<std::string>& grid, std::vector<char>& row_output){
    row_output.clear();
    for (int column_index = 0; column_index < grid[row_index].size(); column_index++){
        row_output.push_back(grid[row_index][column_index]);
    }
}

std::vector<char> extract_column_of_grid(int column_index, const std::vector<std::string>& grid){
    std::vector<char> grid_column;
    for (int row_of_column = 0; row_of_column < grid.size(); row_of_column++){
        grid_column.push_back(grid[row_of_column][column_index]);
    }
    return grid_column;
}

void find_word_in_rows(std::string word, const std::vector<std::string>& grid){
    std::vector<char> row_vector;
    
    int row_element;
    bool word_found = false;
    int upper_index_considered;
    for (int next_row_searched = 0; next_row_searched < grid.size(); next_row_searched++){
        extract_row_of_grid(next_row_searched, grid, row_vector);
        row_element = 0;
        upper_index_considered = row_element + word.size() - 1;
        while((upper_index_considered < grid[next_row_searched].size()) && (word_found == false){
            if(word == grid[next_row_searched].substr(row_element, upper_index_considered)){
                word_found = true;
            }
        }
    }
}


void find_words(
    const std::vector<std::string>& grid,
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found){
    }

int main(){
    std::vector<char> row;
    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pyththg"
    };

    row = extract_column_of_grid(2, grid);
    for (int i = 0; i < row.size(); i++){
        std::cout << row[i] << ",";
    }
    
    std::vector<char> o;
    create_vector_from_word("string", o);
    for (int i = 0; i < o.size(); i++){
        std::cout << o[i] << ",";
    }


    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found);

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};
    if ( (solution == expected_solution) && (not_found == expected_not_found)){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for (int i = 0; i < solution.size(); i++){
        std::cout << solution [i] << std::endl;
    }
    std::cout << "not found:" << std:: endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }
}