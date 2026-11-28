/*
 * XREFs of ?push_back@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x1800C9D30
 * Callers:
 *     ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18002FC78 (-GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@U_GUID@@V.c)
 *     ?IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800C91F0 (-IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenar.c)
 * Callees:
 *     ?_Reserve@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEAAX_K@Z @ 0x1800C9C54 (-_Reserve@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<_GUID>::push_back(_QWORD *a1, _OWORD *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v5; // rdi
  _OWORD *v6; // rcx
  _OWORD *v7; // rax

  v2 = a1[1];
  if ( (unsigned __int64)a2 >= v2 || *a1 > (unsigned __int64)a2 )
  {
    if ( v2 == a1[2] )
      std::vector<_GUID>::_Reserve(a1);
    v7 = (_OWORD *)a1[1];
    if ( v7 )
      *v7 = *a2;
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    if ( v2 == a1[2] )
      std::vector<_GUID>::_Reserve(a1);
    v6 = (_OWORD *)a1[1];
    if ( v6 )
      *v6 = *(_OWORD *)((v5 & 0xFFFFFFFFFFFFFFF0uLL) + *a1);
  }
  a1[1] += 16LL;
}
