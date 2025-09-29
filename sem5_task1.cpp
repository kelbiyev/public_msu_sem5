#include <iostream> 
#include <vector> 
#include <fstream>

bool monotonic_function(const std::vector<bool> &vec);

int main() 
{ 
    std::fstream fin ("input.txt" , std::ios::in);
    
    
    char c;
    fin >> c;
    
    int n; 
    fin >> n;
    
    int size = 1 << n; 
    
    std::vector<bool> vec(size); 
    
    bool tmp; 
    for(size_t i = 0; i != size; i++) 
    { 
        fin >> tmp;
        vec[i] = tmp; 
    } 
    
    fin.close();
    std::fstream fout ("output.txt" , std::ios::out);


    if(monotonic_function(vec)) 
    { 
        fout<<1; 
        return 0; 
    } 
    
    fout<<0;
    fout.close();
    
    return 0; 
} 

bool monotonic_function(const std::vector<bool> &vec) 
    { 
        for(size_t i = 0; i < vec.size(); i++) 
        { 
            for(size_t j = i + 1; j < vec.size(); j++) 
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