#include <iostream>
#include <cmath>

class Vector
{
public:
    Vector()
    {
        x = y = z = 0;
    }

    Vector(float x, float y, float z)
    {
        this->x = x;
        this->y = y;
        this->z = z;
    }

    operator float() const
    {
        return sqrt(x * x + y * y + z * z);
    }

    Vector operator*(float scalar) const
    {
        return Vector(x * scalar, y * scalar, z * scalar);
    }

    float operator[](int index) const
    {
        switch (index)
        {
        case 0: return x;
        case 1: return y;
        case 2: return z;
        default:
            std::cerr << "Index error\n";
            return 0;
        }
    }

    friend Vector operator+(const Vector& a, const Vector& b);
    friend Vector operator-(const Vector& a, const Vector& b);
    friend Vector operator*(float scalar, const Vector& v);

    friend std::ostream& operator<<(std::ostream& out, const Vector& v);

    friend std::istream& operator>>(std::istream& in, Vector& v);

private:
    float x;
    float y;
    float z;
};

Vector operator+(const Vector& a, const Vector& b)
{
    return Vector(a.x + b.x, a.y + b.y, a.z + b.z);
}

Vector operator-(const Vector& a, const Vector& b)
{
    return Vector(a.x - b.x, a.y - b.y, a.z - b.z);
}

Vector operator*(float scalar, const Vector& v)
{
    return v * scalar; 
}

std::ostream& operator<<(std::ostream& out, const Vector& v)
{
    out << ' ' << v.x << ' ' << v.y << ' ' << v.z << ' ';
    return out;
}

std::istream& operator>>(std::istream& in, Vector& v)
{
    in >> v.x >> v.y >> v.z;
    return in;
}

int main()
{
    Vector v1(1.0f, 2.0f, 3.0f);
    Vector v2(4.0f, 5.0f, 6.0f);
    Vector v3 = v1 + v2;
    std::cout << "v1 + v2 = " << v3 << "\n";

    v3 = v2 - v1;
    std::cout << "v2 - v1 = " << v3 << "\n";

    float scalar = 2.5f;

    Vector v4 = v1 * scalar;
    std::cout << "v1 * " << scalar << " = " << v4 << "\n";

    Vector v5 = scalar * v2;
    std::cout << scalar << " * v2 = " << v5 << "\n";

    std::cout << "v3 length " << float(v1) << "\n";

    std::cout << "Enter new Vector (x y z): ";
    Vector inputVec;
    std::cin >> inputVec;
    std::cout << "You enter: " << inputVec << "\n";

    return 0;
}