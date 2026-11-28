/*
 * XREFs of std::_Sort_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD91C
 * Callers:
 *     std::_Sort_unchecked1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD9A8 (std--_Sort_unchecked1_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_cha.c)
 * Callees:
 *     std::_Pop_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD7D0 (std--_Pop_heap_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_.c)
 */

unsigned __int64 __fastcall std::_Sort_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rsi
  unsigned __int64 v4; // rdx
  unsigned __int64 result; // rax
  __int64 v6; // rbx

  v2 = a2;
  v4 = (__int64)((unsigned __int128)((a2 - a1) * (__int128)0x6666666666666667LL) >> 64) >> 4;
  result = v4 >> 63;
  if ( (__int64)((v4 >> 63) + v4) >= 2 )
  {
    v6 = -a1;
    do
    {
      std::_Pop_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        a1,
        v2);
      v2 -= 40LL;
      result = (unsigned __int64)((unsigned __int128)((v6 + v2) * (__int128)0x6666666666666667LL) >> 64) >> 63;
    }
    while ( (v6 + v2) / 40 >= 2 );
  }
  return result;
}
