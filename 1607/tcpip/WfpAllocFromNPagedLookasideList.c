/*
 * XREFs of WfpAllocFromNPagedLookasideList @ 0x1C0157810
 * Callers:
 *     WfpSysTimerQueuePassiveCallback @ 0x1C0157F08 (WfpSysTimerQueuePassiveCallback.c)
 *     IdpCreateStateEntry @ 0x1C017ABE4 (IdpCreateStateEntry.c)
 *     IPSecCreateNsConnEntry @ 0x1C020931C (IPSecCreateNsConnEntry.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C020C408 (IPSecNlSendTunnelDatagram.c)
 *     IPsecCreateFwdStateHelper @ 0x1C020D264 (IPsecCreateFwdStateHelper.c)
 *     IPSecCreateNegotiationContext @ 0x1C020E6EC (IPSecCreateNegotiationContext.c)
 *     IPsecAllocateHashObject @ 0x1C020FAF8 (IPsecAllocateHashObject.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0210120 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C02120EC (IPSecUpcallNotifyClearTextResponse.c)
 *     IdpQosCreateFlow @ 0x1C0216098 (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x1C0216328 (IdpQosCreatePacerHandle.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00BA408 (ExAllocateFromNPagedLookasideList.c)
 */

__int64 __fastcall WfpAllocFromNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  PVOID v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  v3 = 0LL;
  v4 = ExAllocateFromNPagedLookasideList(a1);
  *a2 = v4;
  if ( !v4 )
  {
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"ExAllocateFromNPagedLookasideList", -1073741801);
    v3 = v6;
    if ( v6 )
      WfpReportError(v6, (int)"WfpAllocFromNPagedLookasideList");
  }
  return v3;
}
