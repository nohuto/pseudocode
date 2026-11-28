/*
 * XREFs of std::_Make_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x180162E70
 * Callers:
 *     std::_Sort_unchecked1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x180163470 (std--_Sort_unchecked1_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_cha.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long___lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x180162FF8 (std--_Pop_heap_hole_by_index_std--pair_std--basic_string_char_std--char_traits_char__std--alloca.c)
 */

void __fastcall std::_Make_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdx
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  int v9; // eax
  _OWORD v10[2]; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+50h] [rbp-28h]

  v2 = (unsigned __int128)((a2 - a1) * (__int128)0x6666666666666667LL) >> 64;
  v4 = ((unsigned __int64)v2 >> 63) + (v2 >> 4);
  if ( v4 >= 2 )
  {
    v5 = v4 / 2;
    if ( v4 / 2 > 0 )
    {
      v6 = a1 + 24 + 40 * (v4 / 2);
      do
      {
        v6 -= 40LL;
        --v5;
        v7 = *(_OWORD *)(v6 - 24);
        v8 = *(_OWORD *)(v6 - 8);
        *(_QWORD *)(v6 - 8) = 0LL;
        *(_QWORD *)v6 = 15LL;
        *(_BYTE *)(v6 - 24) = 0;
        v9 = *(_DWORD *)(v6 + 8);
        v10[0] = v7;
        v11 = v9;
        v10[1] = v8;
        std::_Pop_heap_hole_by_index_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long___lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
          a1,
          v5,
          v4,
          v10);
        std::string::_Tidy_deallocate((__int64)v10);
      }
      while ( v5 > 0 );
    }
  }
}
