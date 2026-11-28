/*
 * XREFs of std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x1801702D4
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180171168 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_short_std--char_t.c)
 * Callees:
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180171070 (std--_Med3_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 */

__int64 __fastcall std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        _BYTE *a1,
        char *a2,
        char *a3)
{
  char *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  char *v9; // rbp

  v4 = a3;
  v5 = (a3 - a1) / 40;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) / 8;
    v7 = 40 * v6;
    v8 = 80 * v6;
    v9 = &a1[40 * v6];
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
      a1,
      v9,
      &a1[80 * v6]);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
      &a2[-v7],
      a2,
      &a2[v7]);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
      &v4[-v8],
      &v4[-v7],
      v4);
    a3 = &v4[-v7];
    a1 = v9;
  }
  return std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
           a1,
           a2,
           a3);
}
