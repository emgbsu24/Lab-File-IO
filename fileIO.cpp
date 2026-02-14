#include <fstream>
#include <iostream>
#include <string>
#include <sstream>

int main() {
	std::ifstream inFile;
	inFile.open("data.csv");

	if (inFile.is_open()) {
		std::string line;

		while (std::getline(inFile, line)) {
			std::stringstream ss(line);
			std::string firstNumber;
			std::string secondNumber;
			std::string word;

			std::getline(ss, firstNumber, ',');
			std::getline(ss, secondNumber, ',');
			std::getline(ss, word);

			int num1 = std::stoi(firstNumber);
			int num2 = std::stoi(secondNumber);

			int total = num1 + num2;

			if (word[0] == ' ') {
				word = word.substr(1);
			}
			
			for (int i = 0; i < total; i++) {
				std::cout << word << " ";
			}

			std::cout << std::endl;
		}
		inFile.close();


	} else {
		std::cout << "unable to open file" << std::endl;
		}
	
	 
	return 0;
}
