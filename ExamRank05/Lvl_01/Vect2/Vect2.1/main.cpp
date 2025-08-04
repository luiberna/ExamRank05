#include "vect2.hpp"
#include <sstream>
#include <assert.h>

// main supplied by exam's task
int main() {
    vect2 v1; // 0, 0
    vect2 v2(1, 2); // 1, 2
    const vect2 v3(v2); 
    vect2 v4 = v2;
    vect2 v5(4, 4);
    std::cout << "v1: " << v1 << std::endl;
    std::cout << "v1: " << "{" << v1[0] << ", " << v1[1] << "}" << std::endl; // the same output
    std::cout << "v2: " << v2 << std::endl;
    std::cout << "v3: " << v3 << std::endl;
    std::cout << "v4: " << v4 << std::endl;
    std::cout << "v5: " << v5 << std::endl;

    std::cout << "v2 + v3: " << v2 + v3 << std::endl;
    std::cout << "++v4: " << ++v4 << std::endl;
    std::cout << "v4++: " << v4++ << std::endl;
    std::cout << "v4: " << v4 << std::endl;
    std::cout << "--v4: " << --v4 << std::endl;
    std::cout << "v4--: " << v4-- << std::endl;
    std::cout << "v4: " << v4 << std::endl;
    std::cout << "v2 += v3: " << (v2 += v3) << std::endl;
    std::cout << "v1: " << v1 << "v2: " << v2 << "v1 -= v2: " << (v1 -= v2) << std::endl;
    v2 = v3 + v3 * 2;
    std::cout << "v2: " << v2 << std::endl;
    v2 = 3 * v2;
    std::cout << "v2 = 3 * v2: " << v2 << std::endl;
    v5 = v2 * 0;
    std::cout << "v5 * 0: " << v5 << std::endl;
    std::cout << "v2: " << v2 << std::endl;
    std::cout << "v3: " << v3 << std::endl;
    v2 += v2 += v3;
    std::cout << "v2 += v2 += v3: " << v2 << std::endl;
    std::cout << "v5: " << v5 << std::endl;
    std::cout << "v1: " << v1 << std::endl;
    v5 = v1 *= 42;
    std::cout << "v5 = v1 *= 42: " << v5 << std::endl;
    v1 = v1 - v1 + v1;
    std::cout << "v1: " << v1 << std::endl;
    std::cout << "v2: " << v2 << std::endl;
    std::cout << "-v2: " << -v2 << std::endl;
    std::cout << "v1[1]: " << v1[1] << std::endl;
    v1[1] = 12;
    std::cout << "v1[1]: " << v1[1] << std::endl;
    std::cout << "v1[0]: " << v1[0] << std::endl;
    std::cout << "v3[1]: " << v3[1] << std::endl;
    std::cout << "v1 == v1: " << ((v1 == v1) ? "true" : "false") << std::endl;
    std::cout << "v1 != v3: " << ((v1 != v3) ? "false" : "true") << std::endl;
}