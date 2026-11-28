/*
 * XREFs of WfpAcquireSpinLock @ 0x1C00957B4
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002B0F4 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002D2E0 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00479A0 (IppInspectLocalDatagramsOut.c)
 *     WfpAleAuthorizeSend @ 0x1C006C88C (WfpAleAuthorizeSend.c)
 *     IPSecBfeStateChangeCallback @ 0x1C00956F0 (IPSecBfeStateChangeCallback.c)
 *     IPSecProcessBfeStopNotification @ 0x1C0095760 (IPSecProcessBfeStopNotification.c)
 *     WfpCompleteOrderEntry @ 0x1C013E8A4 (WfpCompleteOrderEntry.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C013E910 (WfpCreateAndInsertOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x1C013E9DC (WfpDerefOrderEntry.c)
 *     WfpDrainOrderList @ 0x1C013EA5C (WfpDrainOrderList.c)
 *     WfpRefOrderEntry @ 0x1C013F314 (WfpRefOrderEntry.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C014A1B0 (WfpAlepAuthorizeSendCompletion.c)
 *     IdpCheckAndFireStartEvent @ 0x1C017B2DC (IdpCheckAndFireStartEvent.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C020DBCC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C020E488 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0210120 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C0210250 (IPSecServiceWorkItems.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C0211CE8 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C0211D4C (IPSecDerefOutstandingUpcall.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0216F90 (IdpCheckAndFireStopEvent.c)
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
