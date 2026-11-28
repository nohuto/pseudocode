/*
 * XREFs of ??4?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008F838
 * Callers:
 *     ?RearmResetReportTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180023004 (-RearmResetReportTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800231AC (-RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18000ED60 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::unique_lock<std::recursive_mutex>::operator=(__int64 a1, __int64 a2)
{
  if ( a1 != a2 )
  {
    if ( *(_BYTE *)(a1 + 8) )
      std::_Mutex_base::unlock(*(std::_Mutex_base **)a1);
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_BYTE *)(a1 + 8) = *(_BYTE *)(a2 + 8);
    *(_QWORD *)a2 = 0LL;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a1;
}
