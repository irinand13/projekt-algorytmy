#include <iostream>
#include <filesystem>

#include "ArraySort.h"
#include "FileReader.h"
#include "DataGenerator.h"
#include "FileWriter.h"
#include "SinglyLinkedList.h"
#include "SinglyLinkedListSort.h"
#include <string>
#include "DoublyLinkedListSort.h"
#include "Runner.h"

using namespace std;

int main(int argc, char* argv[]) {

    std::filesystem::current_path(
        std::filesystem::path(argv[0]).parent_path()
    );

    if (Parameters::readParameters(argc, argv) != 0) {
        std::cerr << "BLAD: Nie udalo sie wczytac parametrow!" << std::endl;
        return 1;
    }

    Runner runner;
    runner.run();

    return 0;
}