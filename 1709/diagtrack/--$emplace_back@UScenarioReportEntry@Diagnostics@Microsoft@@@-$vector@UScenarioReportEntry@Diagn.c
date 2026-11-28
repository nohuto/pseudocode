/*
 * XREFs of ??$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUScenarioReportEntry@Diagnostics@Microsoft@@@Z @ 0x180163D70
 * Callers:
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180166D24 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180163B38 (--$_Uninitialized_move_al_unchecked@PEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@V-$al.c)
 *     ??0ScenarioReportEntry@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1801640F8 (--0ScenarioReportEntry@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?_Change_array@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioReportEntry@Diagnostics@Microsoft@@_K1@Z @ 0x180169178 (-_Change_array@-$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenarioReport.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::emplace_back<Microsoft::Diagnostics::ScenarioReportEntry>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  _OWORD *v10; // rax
  _OWORD *v11; // r14
  char *v12; // rcx
  char *v13; // [rsp+88h] [rbp+20h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) / 88;
    if ( v6 == 0x2E8BA2E8BA2E8BALL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *a1) / 88;
    v8 = v7 >> 1;
    if ( v7 <= 0x2E8BA2E8BA2E8BALL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = std::_Allocate(v9, 0x58uLL, 1);
    v11 = v10;
    v13 = (char *)v10;
    try
    {
      v12 = (char *)v10 + 88 * v6;
      if ( v12 )
        Microsoft::Diagnostics::ScenarioReportEntry::ScenarioReportEntry(v12, a2);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ScenarioReportEntry *,Microsoft::Diagnostics::ScenarioReportEntry *,std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(
        *a1,
        a1[1],
        v11);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v13[88 * v6 + 16]);
      std::_Deallocate(v13, v9, 0x58uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::_Change_array(a1, v11, v6 + 1, v9);
  }
  else
  {
    if ( v5 )
      Microsoft::Diagnostics::ScenarioReportEntry::ScenarioReportEntry(v5, a2);
    a1[1] += 88LL;
  }
}
