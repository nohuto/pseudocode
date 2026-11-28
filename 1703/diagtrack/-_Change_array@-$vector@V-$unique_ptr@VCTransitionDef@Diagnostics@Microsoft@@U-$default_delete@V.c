/*
 * XREFs of ?_Change_array@?$vector@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x180136270
 * Callers:
 *     ??$emplace_back@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180135D8C (--$emplace_back@V-$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VCTransit.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXXZ @ 0x18012A21C (-_Tidy@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@.c)
 */

__int64 __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rdi
  char *v9; // rbp
  _QWORD *v10; // rsi
  char *v11; // rcx
  __int64 result; // rax

  v4 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(char **)(a1 + 8);
    while ( v4 != v9 )
    {
      v10 = *(_QWORD **)v4;
      if ( *(_QWORD *)v4 )
      {
        std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Tidy((__int64)(v10 + 10));
        v11 = (char *)v10[7];
        if ( v11 )
        {
          std::_Deallocate(v11, (__int64)(v10[9] - (_QWORD)v11) >> 4, 0x10uLL);
          v10[7] = 0LL;
          v10[8] = 0LL;
          v10[9] = 0LL;
        }
        std::wstring::_Tidy_deallocate_only((__int64)v10);
        operator delete(v10);
      }
      v4 += 8;
    }
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3, 8uLL);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 8 * a3;
  result = a2 + 8 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
