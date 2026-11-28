/*
 * XREFs of std::_Guess_median_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DB210
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD204 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_char_std--char_traits_char.c)
 * Callees:
 *     std::_Med3_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD10C (std--_Med3_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char.c)
 */

__int64 __fastcall std::_Guess_median_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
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
    std::_Med3_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      a1,
      v9,
      &a1[80 * v6]);
    std::_Med3_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      &a2[-v7],
      a2,
      &a2[v7]);
    std::_Med3_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      &v4[-v8],
      &v4[-v7],
      v4);
    a3 = &v4[-v7];
    a1 = v9;
  }
  return std::_Med3_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
           a1,
           a2,
           a3);
}
