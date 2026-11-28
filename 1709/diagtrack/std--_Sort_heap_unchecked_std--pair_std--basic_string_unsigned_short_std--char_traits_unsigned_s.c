/*
 * XREFs of std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017BAD8
 * Callers:
 *     std::_Sort_unchecked1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017BB44 (std--_Sort_unchecked1_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short.c)
 * Callees:
 *     std::_Pop_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017B828 (std--_Pop_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sh.c)
 */

unsigned __int64 __fastcall std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int128 i; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 result; // rax

  v2 = a2;
  for ( i = (a2 - a1) * (__int128)0x6666666666666667LL; ; i = (v2 - a1) * (__int128)0x6666666666666667LL )
  {
    v5 = *((__int64 *)&i + 1) >> 4;
    result = v5 >> 63;
    if ( (__int64)((v5 >> 63) + v5) < 2 )
      break;
    std::_Pop_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
      a1,
      v2);
    v2 -= 40LL;
  }
  return result;
}
