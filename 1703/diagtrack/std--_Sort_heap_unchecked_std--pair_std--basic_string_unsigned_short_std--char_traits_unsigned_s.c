/*
 * XREFs of std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180171870
 * Callers:
 *     std::_Sort_unchecked1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x1801718FC (std--_Sort_unchecked1_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short.c)
 * Callees:
 *     std::_Pop_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180171724 (std--_Pop_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sh.c)
 */

unsigned __int64 __fastcall std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        void **Src,
        __int64 a2)
{
  __int64 v2; // rsi
  unsigned __int64 v4; // rdx
  unsigned __int64 result; // rax
  __int64 v6; // rbx

  v2 = a2;
  v4 = (__int64)((unsigned __int128)((a2 - (__int64)Src) * (__int128)0x6666666666666667LL) >> 64) >> 4;
  result = v4 >> 63;
  if ( (__int64)((v4 >> 63) + v4) >= 2 )
  {
    v6 = -(__int64)Src;
    do
    {
      std::_Pop_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        Src,
        v2);
      v2 -= 40LL;
      result = (unsigned __int64)((unsigned __int128)((v6 + v2) * (__int128)0x6666666666666667LL) >> 64) >> 63;
    }
    while ( (v6 + v2) / 40 >= 2 );
  }
  return result;
}
