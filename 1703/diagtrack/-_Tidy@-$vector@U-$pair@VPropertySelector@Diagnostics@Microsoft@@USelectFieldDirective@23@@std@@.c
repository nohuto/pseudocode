/*
 * XREFs of ?_Tidy@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXXZ @ 0x18012A21C
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAV?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAXPEAV?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@@Z @ 0x180123664 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U-$default_d.c)
 *     ??_GCTransitionDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180124D34 (--_GCTransitionDef@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18012A2F4 (-_Tidy@-$vector@V-$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VCTransit.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x180136270 (-_Change_array@-$vector@V-$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U-$default_delete@V.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Tidy(
        __int64 a1)
{
  char *v1; // rbx
  char *v3; // rbp
  char *v4; // rsi
  char *v5; // r14

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v1 != v3 )
    {
      v4 = *(char **)v1;
      if ( *(_QWORD *)v1 )
      {
        v5 = (char *)*((_QWORD *)v1 + 1);
        while ( v4 != v5 )
        {
          std::wstring::_Tidy_deallocate_only((__int64)v4);
          v4 += 40;
        }
        std::_Deallocate(*(char **)v1, (*((_QWORD *)v1 + 2) - *(_QWORD *)v1) / 40LL, 0x28uLL);
        *(_QWORD *)v1 = 0LL;
        *((_QWORD *)v1 + 1) = 0LL;
        *((_QWORD *)v1 + 2) = 0LL;
      }
      v1 += 32;
    }
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5, 0x20uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
