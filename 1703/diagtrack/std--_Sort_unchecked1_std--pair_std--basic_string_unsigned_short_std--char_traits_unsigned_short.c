/*
 * XREFs of std::_Sort_unchecked1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x1801718FC
 * Callers:
 *     std::_Sort_unchecked1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x1801718FC (std--_Sort_unchecked1_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@XZ @ 0x180171CF4 (-GetSortedResults@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 * Callees:
 *     std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180170EA0 (std--_Insertion_sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsig.c)
 *     std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180170FB0 (std--_Make_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180171168 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_short_std--char_t.c)
 *     std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180171870 (std--_Sort_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 *     std::_Sort_unchecked1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x1801718FC (std--_Sort_unchecked1_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short.c)
 */

void __fastcall std::_Sort_unchecked1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        void **a1,
        void **a2,
        __int64 a3,
        __int64 a4)
{
  void **v4; // rbx
  unsigned __int64 v7; // rdx
  void **v8; // rdi
  __int64 v9; // rdx
  void **v10; // [rsp+20h] [rbp-18h] BYREF
  void **v11; // [rsp+28h] [rbp-10h]

  v4 = a2;
  v7 = (__int64)((unsigned __int128)(((char *)a2 - (char *)a1) * (__int128)0x6666666666666667LL) >> 64) >> 4;
  v8 = a1;
  v9 = (v7 >> 63) + v7;
  if ( v9 <= 32 )
    goto LABEL_9;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
      (unsigned __int64 *)&v10,
      v8,
      (unsigned __int64)v4);
    a3 = a3 / 2 / 2 + a3 / 2;
    if ( ((char *)v10 - (char *)v8) / 40 >= ((char *)v4 - (char *)v11) / 40 )
    {
      std::_Sort_unchecked1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        v11,
        v4,
        a3,
        a4);
      v4 = v10;
    }
    else
    {
      std::_Sort_unchecked1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        v8,
        v10,
        a3,
        a4);
      v8 = v11;
    }
    v9 = ((char *)v4 - (char *)v8) / 40;
  }
  while ( v9 > 32 );
  if ( v9 <= 32 )
  {
LABEL_9:
    if ( v9 >= 2 )
      std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        v8,
        v4);
  }
  else
  {
    std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
      (__int64)v8,
      (__int64)v4);
    std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
      v8,
      (__int64)v4);
  }
}
