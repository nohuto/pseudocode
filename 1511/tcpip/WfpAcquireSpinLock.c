/*
 * XREFs of WfpAcquireSpinLock @ 0x1C00AAF94
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00109C0 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     WfpAleAuthorizeSend @ 0x1C0018D74 (WfpAleAuthorizeSend.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00397D0 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0071020 (WfpTlShimInspectRecvTcpDatagram.c)
 *     IPSecBfeStateChangeCallback @ 0x1C00AAED0 (IPSecBfeStateChangeCallback.c)
 *     IPSecProcessBfeStopNotification @ 0x1C00AAF40 (IPSecProcessBfeStopNotification.c)
 *     WfpCompleteOrderEntry @ 0x1C0136610 (WfpCompleteOrderEntry.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C013667C (WfpCreateAndInsertOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x1C0136748 (WfpDerefOrderEntry.c)
 *     WfpDrainOrderList @ 0x1C01367C8 (WfpDrainOrderList.c)
 *     WfpRefOrderEntry @ 0x1C0137064 (WfpRefOrderEntry.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C0140BD0 (WfpAlepAuthorizeSendCompletion.c)
 *     IdpCheckAndFireStartEvent @ 0x1C016E498 (IdpCheckAndFireStartEvent.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C01FCA98 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C01FD354 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C01FEFEC (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C01FF120 (IPSecServiceWorkItems.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C0200BA8 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C0200C0C (IPSecDerefOutstandingUpcall.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0205F80 (IdpCheckAndFireStopEvent.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireSpinLock(KSPIN_LOCK *a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  bool v2; // bl
  __int64 v3; // rcx

  v2 = KeGetCurrentIrql() == 2;
  KeAcquireInStackQueuedSpinLock(a1, a2);
  if ( !v2 )
  {
    if ( gWfpPerProContext )
    {
      v3 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v3 = 4;
    }
  }
}
