/*
 * XREFs of IdpQosDeleteFlow @ 0x1C0205548
 * Callers:
 *     IdpQosDeleteAllFlows @ 0x1C02054E0 (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x1C0205618 (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02058E0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00A1FE4 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C014DC44 (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C014DE88 (WfpStopTimer.c)
 *     IdpQosUpdateStatisticsForFlow @ 0x1C016E414 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosDerefFlow @ 0x1C02055B8 (IdpQosDerefFlow.c)
 *     IdpQosIsPerIPFlow @ 0x1C0205674 (IdpQosIsPerIPFlow.c)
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
