/*
 * XREFs of ?_Change_array@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUXboxUser@Diagnostics@Microsoft@@_K1@Z @ 0x18012D6D0
 * Callers:
 *     ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBK@Z @ 0x1800E93B0 (--$emplace_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBK@-$vector@U.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_K@Z @ 0x18012B37C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEB_K@Z @ 0x18012B61C (--$emplace_back@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180136410 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@UPropert.c)
 *     ??$emplace_back@UValueTypePair@@@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTypePair@@@Z @ 0x180189D70 (--$emplace_back@UValueTypePair@@@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@st.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  char *v9; // rbp
  __int64 result; // rax

  v4 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(char **)(a1 + 8);
    while ( v4 != v9 )
    {
      std::wstring::_Tidy_deallocate_only((__int64)v4);
      v4 += 40;
    }
    std::_Deallocate(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 40LL, 0x28uLL);
  }
  *(_QWORD *)a1 = a2;
  result = 5 * a4;
  *(_QWORD *)(a1 + 8) = a2 + 40 * a3;
  *(_QWORD *)(a1 + 16) = a2 + 40 * a4;
  return result;
}
