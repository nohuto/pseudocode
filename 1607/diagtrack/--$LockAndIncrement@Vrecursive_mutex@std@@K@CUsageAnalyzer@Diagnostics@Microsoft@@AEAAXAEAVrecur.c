/*
 * XREFs of ??$LockAndIncrement@Vrecursive_mutex@std@@K@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800C61DC
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C9420 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?ReportScenarioDefCacheMiss@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0E3C (-ReportScenarioDefCacheMiss@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
        __int64 a1,
        struct _Mtx_internal_imp_t *a2,
        _DWORD *a3)
{
  unsigned int v5; // eax
  unsigned int v6; // eax

  v5 = _Mtx_lock(a2);
  std::_Check_C_return(v5);
  ++*a3;
  v6 = _Mtx_unlock(a2);
  return std::_Check_C_return(v6);
}
