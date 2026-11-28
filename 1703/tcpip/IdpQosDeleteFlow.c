/*
 * XREFs of IdpQosDeleteFlow @ 0x1C022B1A8
 * Callers:
 *     IdpQosDeleteAllFlows @ 0x1C022B13C (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x1C022B2C0 (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C022B560 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00A86E4 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C015ABF0 (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C015AE68 (WfpStopTimer.c)
 *     IdpQosUpdateStatisticsForFlow @ 0x1C01812D8 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosDerefFlow @ 0x1C022B228 (IdpQosDerefFlow.c)
 */

__int64 __fastcall IdpQosDeleteFlow(__int64 a1)
{
  __int64 v2; // rcx

  WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpQosFlowTable);
  *(_DWORD *)(a1 + 212) |= 1u;
  v2 = -*(_QWORD *)(a1 + 236);
  if ( !*(_QWORD *)(a1 + 236) )
    v2 = -*(_QWORD *)(a1 + 244);
  if ( v2 )
  {
    if ( !WfpStopTimer(gIdpTimerManager, a1 + 24) )
      IdpQosDerefFlow(a1);
    IdpQosUpdateStatisticsForFlow(a1);
  }
  return IdpQosDerefFlow(a1);
}
