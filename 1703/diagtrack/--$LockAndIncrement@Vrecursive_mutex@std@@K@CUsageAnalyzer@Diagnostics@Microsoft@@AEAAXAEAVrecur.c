/*
 * XREFs of ??$LockAndIncrement@Vrecursive_mutex@std@@K@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x180027B0C
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FAC4 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ReportScenarioDefCacheMiss@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180122CAC (-ReportScenarioDefCacheMiss@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
        __int64 a1,
        struct _Mtx_internal_imp_t *a2,
        _DWORD *a3)
{
  int v5; // eax
  int v6; // eax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v5 = _Mtx_lock(a2);
    if ( v5 )
      std::_Throw_C_error(v5);
    ++*a3;
    v6 = _Mtx_unlock(a2);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x12C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UsageAnalyzer.h",
      v7);
  }
}
