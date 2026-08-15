#if defined(__clang__)
static_assert(__clang_major__ >= 17, "mylib requires Clang 17+");
#elif defined(__GNUC__)
static_assert(__GNUC__ >= 14, "mylib requires GCC 14+");
#elif defined(_MSC_VER)
static_assert(_MSC_VER >= 1934, "mylib requires MSVC 17.4+ toolset");
#endif


#include <print>
#include <cstdlib>

void print_cppversion() {
  std::println("__cplusplus: {}", __cplusplus);
  return EXIT_SUCCESS;
}
