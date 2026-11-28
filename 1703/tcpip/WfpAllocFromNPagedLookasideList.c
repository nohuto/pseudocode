/*
 * XREFs of WfpAllocFromNPagedLookasideList @ 0x1C015A91C
 * Callers:
 *     WfpSysTimerQueuePassiveCallback @ 0x1C015AF94 (WfpSysTimerQueuePassiveCallback.c)
 *     IdpCreateStateEntry @ 0x1C0180C2C (IdpCreateStateEntry.c)
 *     IPSecCreateNsConnEntry @ 0x1C021D52C (IPSecCreateNsConnEntry.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C02209E0 (IPSecNlSendTunnelDatagram.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0221928 (IPsecCreateFwdStateHelper.c)
 *     IPSecCreateNegotiationContext @ 0x1C0222EE0 (IPSecCreateNegotiationContext.c)
 *     IPsecAllocateHashObject @ 0x1C022439C (IPsecAllocateHashObject.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0224A50 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0226BF0 (IPSecUpcallNotifyClearTextResponse.c)
 *     IdpQosCreateFlow @ 0x1C022AC78 (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x1C022AF70 (IdpQosCreatePacerHandle.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C015836C (ExAllocateFromNPagedLookasideList.c)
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
