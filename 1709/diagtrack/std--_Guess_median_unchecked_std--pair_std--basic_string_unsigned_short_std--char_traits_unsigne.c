/*
 * XREFs of std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017A5A4
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017B42C (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_short_std--char_t.c)
 * Callees:
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180162F44 (std--_Med3_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 */

__int64 __fastcall std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  __int128 *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int128 *v7; // rbx
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // r10
  __int128 *v11; // rdx

  v4 = a3;
  v5 = ((char *)a3 - (char *)a1) / 40;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) / 8;
    v7 = (__int128 *)((char *)a1 + 40 * v6);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
      a1,
      v7,
      &a1[5 * v6]);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
      (__int128 *)((char *)a2 - v8),
      a2,
      (__int128 *)((char *)a2 + v8));
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
      (__int128 *)((char *)v4 - v9),
      (__int128 *)((char *)v4 - v10),
      v4);
    a1 = v7;
    a3 = v11;
  }
  return std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
           a1,
           a2,
           a3);
}
