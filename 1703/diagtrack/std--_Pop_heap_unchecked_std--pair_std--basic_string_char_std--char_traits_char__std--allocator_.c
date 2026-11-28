/*
 * XREFs of std::_Pop_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD7D0
 * Callers:
 *     std::_Sort_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD91C (std--_Sort_heap_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800286F4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     std::_Pop_heap_hole_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long___lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD760 (std--_Pop_heap_hole_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--alloc.c)
 */

void __fastcall std::_Pop_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+50h] [rbp-18h]

  if ( (a2 - a1) / 40 >= 2 )
  {
    v3 = a2 - 40;
    std::string::string((__int64)v4, a2 - 40);
    v5 = *(_DWORD *)(v3 + 32);
    std::_Pop_heap_hole_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long___lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      a1,
      v3,
      v3,
      (__int64)v4);
    std::string::_Tidy_deallocate_only((__int64)v4);
  }
}
