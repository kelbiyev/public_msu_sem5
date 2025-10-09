#include <iostream> 
#include <vector> 
#include <fstream>

bool monotonic_function(const std::vector<bool> &vec, const int &size);

int main() 
{ 
    std::fstream fin ("input.txt" , std::ios::in);
    
    char c;
    fin >> c;
    
    int n; 
    fin >> n;
    
    int size = 1 << n; 
    
    std::vector<bool> vec(size); 
    
    char tmp;
    for(int i = 0; i < size; i++) 
    {
        fin >> tmp;
        vec[i] = (tmp == '1');
    }
    
    fin.close();
    std::fstream fout ("output.txt" , std::ios::out);

    if(monotonic_function(vec, size)) 
    { 
        fout << 1; 
        fout.close();

        return 0; 
    } 
    
    fout << 0;

    fout.close();
    
    return 0; 
} 

bool monotonic_function(const std::vector<bool> &vec, const int &size) 
{ 
    for(int i = 0; i < size; i++) 
    { 
        for(int j = i + 1; j < size; j++) 
        { 
            if((i & j) == i) 
            { 
                if(vec[i] > vec[j]) 
                { 
                    return false; 
                } 
            }   
        } 
    } 

    return true; 
} 