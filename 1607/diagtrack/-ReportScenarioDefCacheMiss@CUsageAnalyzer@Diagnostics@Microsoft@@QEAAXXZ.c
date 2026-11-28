/*
 * XREFs of ?ReportScenarioDefCacheMiss@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0E3C
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180040FF0 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 * Callees:
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800C61DC (--$LockAndIncrement@Vrecursive_mutex@std@@K@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecur.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioDefCacheMiss(
        Microsoft::Diagnostics::CUsageAnalyzer *this)
{
  __int64 v2; // rcx

  if ( !*(_BYTE *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 1LL) )
  {
    Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      1LL,
      (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 312),
      (_DWORD *)this + 102);
    Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v2,
      (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 720),
      (_DWORD *)this + 204);
  }
}
