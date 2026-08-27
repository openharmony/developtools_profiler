#ifndef PARSE_KEEP_INT_H
#define PARSE_KEEP_INT_H

#include <charconv>
#include <cstdint>
#include <string>
#include <system_error>

inline bool ParseKeepInt32(const std::string &text, int32_t &out)
{
    if (text.empty()) {
        return false;
    }
    const char *first = text.data();
    const char *last = first + text.size();
    auto [ptr, ec] = std::from_chars(first, last, out);
    return ec == std::errc{} && ptr == last;
}
#endif
