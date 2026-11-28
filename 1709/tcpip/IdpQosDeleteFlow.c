/*
 * XREFs of IdpQosDeleteFlow @ 0x1C023F1AC
 * Callers:
 *     IdpQosDeleteAllFlows @ 0x1C023F140 (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x1C023F2C4 (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C023F560 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00BA24C (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C0164DBC (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C016502C (WfpStopTimer.c)
 *     IdpQosUpdateStatisticsForFlow @ 0x1C018FBC4 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosDerefFlow @ 0x1C023F22C (IdpQosDerefFlow.c)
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
