/*
 * XREFs of ?ReportScenarioDefCacheMiss@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180122CAC
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801227D0 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@.c)
 * Callees:
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x180027B0C (--$LockAndIncrement@Vrecursive_mutex@std@@K@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecur.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioDefCacheMiss(
        Microsoft::Diagnostics::CUsageAnalyzer *this)
{
  __int64 v2; // rcx

  if ( !*(_BYTE *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      4LL,
      (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 168),
      (_DWORD *)this + 66);
    Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v2,
      (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 576),
      (_DWORD *)this + 168);
  }
}
