/*
 * XREFs of ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18007B55C
 * Callers:
 *     ?RearmResetReportTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180023004 (-RearmResetReportTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800231AC (-RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180097008 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

__int64 __fastcall std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        __int64 a1,
        struct _Mtx_internal_imp_t *a2)
{
  unsigned int v3; // eax
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 8) = 0;
  v3 = _Mtx_lock(a2);
  std::_Check_C_return(v3);
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
