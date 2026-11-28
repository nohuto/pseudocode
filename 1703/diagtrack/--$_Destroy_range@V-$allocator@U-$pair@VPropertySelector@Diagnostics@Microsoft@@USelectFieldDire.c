/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@PEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@@std@@YAXPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@0@0AEAU?$_Wrap_alloc@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@0@@Z @ 0x180123534
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective______ptr64_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective______ptr64_std::allocator_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective______::_1_::catch$47 @ 0x18012AFE4 (_std--_Uninitialized_move_al_unchecked1_std--pair_Microsoft--Diagnostics--PropertySelector_Micro.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>,std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective> *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  char *v4; // rdi
  char *v5; // rbp

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *(char **)v3;
      if ( *(_QWORD *)v3 )
      {
        v5 = *(char **)(v3 + 8);
        while ( v4 != v5 )
        {
          std::wstring::_Tidy_deallocate_only((__int64)v4);
          v4 += 40;
        }
        std::_Deallocate(*(char **)v3, (*(_QWORD *)(v3 + 16) - *(_QWORD *)v3) / 40LL, 0x28uLL);
        *(_QWORD *)v3 = 0LL;
        *(_QWORD *)(v3 + 8) = 0LL;
        *(_QWORD *)(v3 + 16) = 0LL;
      }
      v3 += 32LL;
    }
    while ( v3 != a2 );
  }
}
