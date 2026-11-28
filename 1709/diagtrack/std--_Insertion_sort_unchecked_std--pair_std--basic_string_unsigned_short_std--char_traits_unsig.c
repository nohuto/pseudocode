/*
 * XREFs of std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017B214
 * Callers:
 *     std::_Sort_unchecked1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017BB44 (std--_Sort_unchecked1_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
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
  __int64 result; // rax
  _OWORD v12[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-38h]

  if ( a1 != a2 )
  {
    for ( i = a1 + 40; i != a2; i += 40LL )
    {
      v5 = *(_OWORD *)i;
      v6 = i + 32;
      v7 = i;
      v8 = *(_OWORD *)(i + 16);
      *(_QWORD *)(i + 16) = 0LL;
      *(_QWORD *)(i + 24) = 7LL;
      *(_WORD *)i = 0;
      v9 = *(_DWORD *)(i + 32);
      v12[0] = v5;
      v13 = v9;
      v12[1] = v8;
      if ( v9 <= *(_DWORD *)(a1 + 32) )
      {
        for ( j = i; ; v7 = j )
        {
          j -= 40LL;
          if ( v9 <= *(_DWORD *)(j + 32) )
            break;
          std::wstring::operator=((_OWORD *)v7, j);
          *(_DWORD *)(v7 + 32) = *(_DWORD *)(j + 32);
        }
        std::wstring::operator=((_OWORD *)v7, (__int64)v12);
        *(_DWORD *)(v7 + 32) = v13;
      }
      else
      {
        if ( a1 != i )
        {
          do
          {
            v6 -= 40LL;
            std::wstring::operator=((_OWORD *)(v6 + 8), v6 - 32);
            *(_DWORD *)(v6 + 40) = *(_DWORD *)v6;
          }
          while ( v6 - 32 != a1 );
        }
        std::wstring::operator=((_OWORD *)a1, (__int64)v12);
        *(_DWORD *)(a1 + 32) = v13;
      }
      result = std::wstring::_Tidy_deallocate((__int64)v12);
    }
  }
  return result;
}
