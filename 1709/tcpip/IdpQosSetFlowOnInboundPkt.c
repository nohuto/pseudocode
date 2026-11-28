/*
 * XREFs of IdpQosSetFlowOnInboundPkt @ 0x1C023F3BC
 * Callers:
 *     IdpApplyQosOnPktList @ 0x1C023F664 (IdpApplyQosOnPktList.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     WfpGetTickCount @ 0x1C0164E18 (WfpGetTickCount.c)
 *     IdpIsQosDisabled @ 0x1C023EC24 (IdpIsQosDisabled.c)
 *     IdpQosLookupFlow @ 0x1C023F348 (IdpQosLookupFlow.c)
 *     IdpQosSetPacerHandleOnInboundPkt @ 0x1C023F490 (IdpQosSetPacerHandleOnInboundPkt.c)
 */

__int64 __fastcall IdpQosSetFlowOnInboundPkt(__int64 a1, void *a2, void *a3)
{
  __int64 v6; // rbx
  __int64 v7; // r8
  unsigned __int64 TickCount; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // r8
  struct _LOCK_STATE_EX v11; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( !IdpIsQosDisabled((__int64)a2) || v7 && !IdpIsQosDisabled(v7) )
  {
    WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v11);
    if ( a3 && IdpQosLookupFlow(a3) )
    {
      TickCount = WfpGetTickCount();
      _InterlockedExchange64((volatile __int64 *)&v9[8], TickCount);
    }
    else
    {
      v9 = IdpQosLookupFlow(a2);
    }
    v6 = IdpQosSetPacerHandleOnInboundPkt(a1, v9[9].Linkage.Flink);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v11);
    if ( v6 )
      WfpReportError(v6, (int)"IdpQosSetFlowOnInboundPkt");
  }
  return v6;
}
