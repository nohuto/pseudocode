/*
 * XREFs of ?AreInitialSettingsReady@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180017B84
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180091000 (-LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180091328 (-LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateTraceBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F01C0 (-UpdateTraceBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CLifetimeManager::AreInitialSettingsReady(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  return _InterlockedCompareExchange64((volatile signed __int64 *)this + 71, 0LL, 0LL)
      && *(_BYTE *)(*((_QWORD *)this + 71) + 505LL) != 0;
}
