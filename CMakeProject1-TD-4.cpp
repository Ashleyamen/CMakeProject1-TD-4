// CMakeProject1-TD-4.cpp : Defines the entry point for the application.
//

#include "CMakeProject1-TD-4.h"

using namespace std;

#include <iostream>

class Mon_vecteur {
private:
    size_t size_;
    float* tab_;

public:
    // Constructeur
    Mon_vecteur(size_t size) : size_(size) {
        tab_ = new float[size_];
        for (size_t i = 0; i < size_; i++)
            tab_[i] = 0.f;
    }

    // Destructeur
    ~Mon_vecteur() {
        delete[] tab_;
    }

    // get_size()
    size_t get_size() const {
        return size_;
    }

    // operator()(size_t)
    float& operator()(size_t i) {
        return tab_[i];
    }

    // Produit scalaire
    float operator*(const Mon_vecteur& v) const {
        float res = 0.f;
        for (size_t i = 0; i < size_; i++)
            res += tab_[i] * v.tab_[i];
        return res;
    }

    // Multiplication par un scalaire
    Mon_vecteur& operator*=(const float& val) {
        for (size_t i = 0; i < size_; i++)
            tab_[i] *= val;
        return *this;
    }

    // Affichage
    friend std::ostream& operator<<(std::ostream& os, const Mon_vecteur& v) {
        for (size_t i = 0; i < v.size_; i++)
            os << v.tab_[i] << " ";
        return os;
    }
};

int main() {
    constexpr size_t size = 3;
    Mon_vecteur v1(size);
    Mon_vecteur v2(size);
    for (size_t i = 0; i < v1.get_size(); ++i) {
        v1(i) = static_cast<float>(i);
        v2(i) = static_cast<float>(i + 1);
    }
    std::cout << "get_size :" << v1.get_size() << std::endl;
    std::cout << "V1 : " << v1 << " V2 : " << v2 << std::endl;
    std::cout << "V1*V2 : " << v1 * v2 << std::endl;
    v2 *= 2.;
