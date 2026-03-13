#include <filesystem>
#include <iostream>
namespace fs = std::filesystem;

class FileMonitor{
    fs::path path;
    FileMonitor(std::string path_str){
        path = fs::path(path_str);
    }
    FileMonitor(fs::path s){
        path = s;
    }
};