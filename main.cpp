#include <iostream>
#include <string>
#include <vector>
#include <fstream>

void add_l();
void remove_l();
void list_All();
void save_list();
using namespace std;

std::vector<std::string> my_list;

int main() {
	int choice = 0;
	
	while (true) {
		std::cout << "1 - Add task | 2 - remove task | 3 - list all | 4 - save list\n";
		std::cin >> choice;
		switch (choice)
			{

			case 1: add_l();
				break;

			case 2: remove_l();
				break;

			case 3: list_All();
				break;
			case 4: save_list();
				break;
			default:
				std::cout << "That is not an option\n";
				break;
			
		}
	}
	

	return 0;
}


void add_l(){
	std::string choice;
	std::cout << "What do you want to add: \n";
	do
	{
		std::cin >> choice;
		if (choice != "x" && choice != "X") {
			my_list.push_back(choice);
			choice.clear();
		}
		
	} while (choice != "x" && choice != "X");

	return;
}

void remove_l() {
	size_t t_size = my_list.size();
	std::string choice;
	std::cout << "What do you want to remove from your list: \n";
	do
	{
		std::cin >> choice;
		for (int i = 0; i < t_size; i++)
		{
			if (choice == my_list[i]) {		
				std::cout << "Removed " << my_list[i] << std::endl;
				my_list[i].replace(my_list[i].begin(), my_list[i].end(), "[Removed Task]");
			}

		}
	} while (choice != "x" && choice != "X");




	return; 


}
	

void list_All() {
	for (std::string item : my_list) {
		std::cout << "- " << item << std::endl;

	}

	std::cout << "\n";
	std::cout << "\n";
	
	return;
}


void save_list() {
	std::ofstream myFile("Liste.txt");

	// 2. Check if the file opened successfully
	if (myFile.is_open()) {
		// 3. Write data to the file
		for (std::string item : my_list) {
			myFile << "- " << item << std::endl;
		}

		// 4. Close the file
		myFile.close();
		std::cout << "File created and written successfully." << std::endl;
	}
	else {
		std::cerr << "Unable to open or create the file." << std::endl;
	}

	return;
}
//Takk for meg.//
