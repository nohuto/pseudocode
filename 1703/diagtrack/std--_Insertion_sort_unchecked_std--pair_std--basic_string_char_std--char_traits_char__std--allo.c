/*
 * XREFs of std::_Insertion_sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DCE90
 * Callers:
 *     std::_Sort_unchecked1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD9A8 (std--_Sort_unchecked1_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_cha.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180028464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800286F4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall std::_Insertion_sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rdi
  __int64 v5; // r15
  _DWORD *v6; // r14
  unsigned int v7; // r12d
  __int64 j; // rbx
  _BYTE v9[32]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-38h]

  if ( a1 != a2 )
  {
    for ( i = a1 + 40; i != a2; i += 40LL )
    {
      v5 = i;
      std::string::string((__int64)v9, i);
      v6 = (_DWORD *)(i + 32);
      v7 = *(_DWORD *)(i + 32);
      v10 = v7;
      if ( v7 <= *(_DWORD *)(a1 + 32) )
      {
        for ( j = i; ; v5 = j )
        {
          j -= 40LL;
          if ( v7 <= *(_DWORD *)(j + 32) )
            break;
          std::string::operator=(v5, j);
          *(_DWORD *)(v5 + 32) = *(_DWORD *)(j + 32);
        }
        std::string::operator=(v5, (__int64)v9);
        *(_DWORD *)(v5 + 32) = v10;
      }
      else
      {
        if ( a1 != i )
        {
          do
          {
            v6 -= 10;
            std::string::operator=((__int64)(v6 + 2), (__int64)(v6 - 8));
            v6[10] = *v6;
          }
          while ( v6 - 8 != (_DWORD *)a1 );
        }
        std::string::operator=(a1, (__int64)v9);
        *(_DWORD *)(a1 + 32) = v10;
      }
      std::string::_Tidy_deallocate_only((__int64)v9);
    }
  }
}
