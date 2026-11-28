/*
 * XREFs of std::_Make_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD04C
 * Callers:
 *     std::_Sort_unchecked1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD9A8 (std--_Sort_unchecked1_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_cha.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800286F4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long___lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD678 (std--_Pop_heap_hole_by_index_std--pair_std--basic_string_char_std--char_traits_char__std--alloca.c)
 */

void __fastcall std::_Make_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdx
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rsi
  _BYTE v7[32]; // [rsp+30h] [rbp-48h] BYREF
  int v8; // [rsp+50h] [rbp-28h]

  v2 = (unsigned __int128)((a2 - a1) * (__int128)0x6666666666666667LL) >> 64;
  v4 = ((unsigned __int64)v2 >> 63) + (v2 >> 4);
  if ( v4 >= 2 )
  {
    v5 = v4 / 2;
    if ( v4 / 2 > 0 )
    {
      v6 = a1 + 40 * (v4 / 2);
      do
      {
        v6 -= 40LL;
        --v5;
        std::string::string((__int64)v7, v6);
        v8 = *(_DWORD *)(v6 + 32);
        std::_Pop_heap_hole_by_index_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long___lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
          a1,
          v5,
          v4,
          v7);
        std::string::_Tidy_deallocate_only((__int64)v7);
      }
      while ( v5 > 0 );
    }
  }
}
