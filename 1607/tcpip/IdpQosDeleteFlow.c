/*
 * XREFs of IdpQosDeleteFlow @ 0x1C0216560
 * Callers:
 *     IdpQosDeleteAllFlows @ 0x1C02164F8 (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x1C0216630 (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02168F0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00190EC (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C0157B9C (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C0157DE8 (WfpStopTimer.c)
 *     IdpQosUpdateStatisticsForFlow @ 0x1C017B258 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosDerefFlow @ 0x1C02165D0 (IdpQosDerefFlow.c)
 *     IdpQosIsPerIPFlow @ 0x1C021668C (IdpQosIsPerIPFlow.c)
 */

__int64 __fastcall IdpQosDeleteFlow(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpQosFlowTable);
  *(_DWORD *)(a1 + 212) |= 1u;
  if ( (unsigned int)IdpQosIsPerIPFlow(a1 + 224, v2, v3, v4) )
  {
    if ( !WfpStopTimer(gIdpTimerManager, a1 + 24) )
      IdpQosDerefFlow(a1);
    IdpQosUpdateStatisticsForFlow(a1);
  }
  return IdpQosDerefFlow(a1);
}
