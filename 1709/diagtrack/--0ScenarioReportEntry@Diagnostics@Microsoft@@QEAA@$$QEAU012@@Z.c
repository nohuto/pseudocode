/*
 * XREFs of ??0ScenarioReportEntry@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1801640F8
 * Callers:
 *     ??$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUScenarioReportEntry@Diagnostics@Microsoft@@@Z @ 0x180163D70 (--$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@-$vector@UScenarioReportEntry@Diagn.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioReportEntry::ScenarioReportEntry(__int64 a1, __int64 a2)
{
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 7LL;
  *(_WORD *)(a2 + 16) = 0;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 48);
  *(_DWORD *)(a1 + 52) = *(_DWORD *)(a2 + 52);
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_WORD *)(a1 + 60) = *(_WORD *)(a2 + 60);
  *(_WORD *)(a1 + 62) = *(_WORD *)(a2 + 62);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  *(_WORD *)(a1 + 68) = *(_WORD *)(a2 + 68);
  *(_WORD *)(a1 + 70) = *(_WORD *)(a2 + 70);
  *(_WORD *)(a1 + 72) = *(_WORD *)(a2 + 72);
  *(_WORD *)(a1 + 74) = *(_WORD *)(a2 + 74);
  *(_WORD *)(a1 + 76) = *(_WORD *)(a2 + 76);
  *(_WORD *)(a1 + 78) = *(_WORD *)(a2 + 78);
  *(_WORD *)(a1 + 80) = *(_WORD *)(a2 + 80);
  *(_WORD *)(a1 + 82) = *(_WORD *)(a2 + 82);
  *(_WORD *)(a1 + 84) = *(_WORD *)(a2 + 84);
  return a1;
}
