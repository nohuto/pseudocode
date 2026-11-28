/*
 * XREFs of std::_Insertion_sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x180162C94
 * Callers:
 *     std::_Sort_unchecked1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x180163470 (std--_Sort_unchecked1_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_cha.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003AF40 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

void __fastcall std::_Insertion_sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rdi
  __int128 v5; // xmm0
  __int64 v6; // r14
  __int64 v7; // r15
  __int128 v8; // xmm1
  unsigned int v9; // r12d
  __int64 j; // rbx
  _OWORD v11[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-38h]

  if ( a1 != a2 )
  {
    for ( i = a1 + 40; i != a2; i += 40LL )
    {
      v5 = *(_OWORD *)i;
      v6 = i + 32;
      v7 = i;
      v8 = *(_OWORD *)(i + 16);
      *(_QWORD *)(i + 16) = 0LL;
      *(_QWORD *)(i + 24) = 15LL;
      *(_BYTE *)i = 0;
      v9 = *(_DWORD *)(i + 32);
      v11[0] = v5;
      v12 = v9;
      v11[1] = v8;
      if ( v9 <= *(_DWORD *)(a1 + 32) )
      {
        for ( j = i; ; v7 = j )
        {
          j -= 40LL;
          if ( v9 <= *(_DWORD *)(j + 32) )
            break;
          std::string::operator=((_OWORD *)v7, j);
          *(_DWORD *)(v7 + 32) = *(_DWORD *)(j + 32);
        }
        std::string::operator=((_OWORD *)v7, (__int64)v11);
        *(_DWORD *)(v7 + 32) = v12;
      }
      else
      {
        if ( a1 != i )
        {
          do
          {
            v6 -= 40LL;
            std::string::operator=((_OWORD *)(v6 + 8), v6 - 32);
            *(_DWORD *)(v6 + 40) = *(_DWORD *)v6;
          }
          while ( v6 - 32 != a1 );
        }
        std::string::operator=((_OWORD *)a1, (__int64)v11);
        *(_DWORD *)(a1 + 32) = v12;
      }
      std::string::_Tidy_deallocate((__int64)v11);
    }
  }
}
