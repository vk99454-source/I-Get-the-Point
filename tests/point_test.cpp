#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/point.hpp"
using namespace std;

TEST_CASE("getters work") {
    Point p(3,4);
    REQUIRE(p.getX()==3);
    REQUIRE(p.getY()==4);
}
TEST_CASE("distance operator works") {
    Point a(0,0);
    Point b(3,4);
    REQUIRE((a-b)==5);
}
TEST_CASE("equality operator works") {
    Point a(2,3);
    Point b(2,3);
    REQUIRE((a==b)==true);
}
TEST_CASE("inequality operator works") {
    Point a(2,3);
    Point b(5,6);
    REQUIRE((a != b) == true);
}
TEST_CASE("midpoint operator works") {
    Point a(0,0);
    Point b(4,6);
    Point mid = a/b;
    REQUIRE(mid.getX()==2);
    REQUIRE(mid.getY()==3);
}