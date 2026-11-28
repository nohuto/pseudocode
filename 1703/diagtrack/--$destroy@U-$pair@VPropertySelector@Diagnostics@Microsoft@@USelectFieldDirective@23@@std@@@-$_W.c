/*
 * XREFs of ??$destroy@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@?$_Wrap_alloc@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@std@@QEAAXPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@@Z @ 0x180123E94
 * Callers:
 *     _std::vector_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective__std::allocator_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective_____::emplace_back_Microsoft::Diagnostics::PropertySelector_&___ptr64_Microsoft::Diagnostics::SelectFieldDirective__::_1_::catch$92 @ 0x18012B331 (_std--vector_std--pair_Microsoft--Diagnostics--PropertySelector_Microsoft--Diagnost_ea_18012B331.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>::destroy<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rbx
  char *v4; // rsi

  v2 = *(char **)a2;
  if ( *(_QWORD *)a2 )
  {
    v4 = *(char **)(a2 + 8);
    while ( v2 != v4 )
    {
      std::wstring::_Tidy_deallocate_only((__int64)v2);
      v2 += 40;
    }
    std::_Deallocate(*(char **)a2, (*(_QWORD *)(a2 + 16) - *(_QWORD *)a2) / 40LL, 0x28uLL);
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
  }
}
