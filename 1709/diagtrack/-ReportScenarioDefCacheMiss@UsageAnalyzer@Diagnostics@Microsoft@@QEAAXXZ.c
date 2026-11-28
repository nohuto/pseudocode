/*
 * XREFs of ?ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E5D78
 * Callers:
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800E58A0 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 * Callees:
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800A137C (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioDefCacheMiss(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  __int64 v2; // rcx

  if ( !*(_BYTE *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      4LL,
      (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200),
      (_DWORD *)this + 74);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v2,
      (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608),
      (_DWORD *)this + 176);
  }
}
