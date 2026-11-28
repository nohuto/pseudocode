/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180163B38
 * Callers:
 *     ??$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUScenarioReportEntry@Diagnostics@Microsoft@@@Z @ 0x180163D70 (--$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@-$vector@UScenarioReportEntry@Diagn.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ScenarioReportEntry *,Microsoft::Diagnostics::ScenarioReportEntry *,std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  char *v3; // r9
  __int64 v4; // rcx
  __int64 v6; // [rsp+50h] [rbp+18h]
  __int64 v7; // [rsp+58h] [rbp+20h]

  v6 = (__int64)a3;
  v7 = (__int64)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = (char *)a3 + 40;
      v4 = a1 + 16;
      do
      {
        if ( a3 )
        {
          *a3 = *(_OWORD *)(v4 - 16);
          *((_QWORD *)v3 - 1) = 0LL;
          *(_QWORD *)v3 = 0LL;
          *(_OWORD *)(v3 - 24) = *(_OWORD *)v4;
          *(_OWORD *)(v3 - 8) = *(_OWORD *)(v4 + 16);
          *(_QWORD *)(v4 + 16) = 0LL;
          *(_QWORD *)(v4 + 24) = 7LL;
          *(_WORD *)v4 = 0;
          *((_DWORD *)v3 + 2) = *(_DWORD *)(v4 + 32);
          *((_DWORD *)v3 + 3) = *(_DWORD *)(v4 + 36);
          *((_DWORD *)v3 + 4) = *(_DWORD *)(v4 + 40);
          *((_WORD *)v3 + 10) = *(_WORD *)(v4 + 44);
          *((_WORD *)v3 + 11) = *(_WORD *)(v4 + 46);
          *((_DWORD *)v3 + 6) = *(_DWORD *)(v4 + 48);
          *((_WORD *)v3 + 14) = *(_WORD *)(v4 + 52);
          *((_WORD *)v3 + 15) = *(_WORD *)(v4 + 54);
          *((_WORD *)v3 + 16) = *(_WORD *)(v4 + 56);
          *((_WORD *)v3 + 17) = *(_WORD *)(v4 + 58);
          *((_WORD *)v3 + 18) = *(_WORD *)(v4 + 60);
          *((_WORD *)v3 + 19) = *(_WORD *)(v4 + 62);
          *((_WORD *)v3 + 20) = *(_WORD *)(v4 + 64);
          *((_WORD *)v3 + 21) = *(_WORD *)(v4 + 66);
          *((_WORD *)v3 + 22) = *(_WORD *)(v4 + 68);
        }
        a3 = (_OWORD *)((char *)a3 + 88);
        v6 = (__int64)a3;
        v3 += 88;
        v4 += 88LL;
      }
      while ( v4 - 16 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>,Microsoft::Diagnostics::ScenarioReportEntry *>(
      v7,
      v6);
    throw;
  }
  return a3;
}
