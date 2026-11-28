/*
 * XREFs of std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180170EA0
 * Callers:
 *     std::_Sort_unchecked1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x1801718FC (std--_Sort_unchecked1_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        void **a1,
        void **a2)
{
  void **i; // rdi
  void **v5; // r15
  char *v6; // r14
  unsigned int v7; // r12d
  void **j; // rbx
  void *Src[4]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-38h]

  if ( a1 != a2 )
  {
    for ( i = a1 + 5; i != a2; i += 5 )
    {
      v5 = i;
      std::wstring::wstring(Src, i);
      v6 = (char *)(i + 4);
      v7 = *((_DWORD *)i + 8);
      v10 = v7;
      if ( v7 <= *((_DWORD *)a1 + 8) )
      {
        for ( j = i; ; v5 = j )
        {
          j -= 5;
          if ( v7 <= *((_DWORD *)j + 8) )
            break;
          std::wstring::operator=(v5, j);
          *((_DWORD *)v5 + 8) = *((_DWORD *)j + 8);
        }
        std::wstring::operator=(v5, Src);
        *((_DWORD *)v5 + 8) = v10;
      }
      else
      {
        if ( a1 != i )
        {
          do
          {
            v6 -= 40;
            std::wstring::operator=((void **)v6 + 1, (void **)v6 - 4);
            *((_DWORD *)v6 + 10) = *(_DWORD *)v6;
          }
          while ( v6 - 32 != (char *)a1 );
        }
        std::wstring::operator=(a1, Src);
        *((_DWORD *)a1 + 8) = v10;
      }
      std::wstring::_Tidy_deallocate_only((__int64)Src);
    }
  }
}
