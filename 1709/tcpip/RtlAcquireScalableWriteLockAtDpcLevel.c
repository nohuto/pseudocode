/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314
 * Callers:
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00059FC (IppCommitSetAllLocalAddressParameters.c)
 *     IppUpdateUnicastRoute @ 0x1C0006300 (IppUpdateUnicastRoute.c)
 *     IppTimeout @ 0x1C001E400 (IppTimeout.c)
 *     IppPathSetTimeout @ 0x1C001EC00 (IppPathSetTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C001EED0 (IppProtocolGetNextExpirationTick.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0029308 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002B7FC (TcpCreateTimeWaitTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpGetConnectionObject @ 0x1C003B858 (TcpGetConnectionObject.c)
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C004D520 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpFlushDelay @ 0x1C004DD60 (TcpFlushDelay.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C004E180 (TcpTimerMppTimeoutHandler.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0064478 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0068A00 (IppAddAutoConfiguredRoutesForAddress.c)
 *     TcpSetConnectionObject @ 0x1C0068E20 (TcpSetConnectionObject.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E1F8 (IppHandleNeighborAdvertisement.c)
 *     TcpInsertTcb @ 0x1C0089F10 (TcpInsertTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1C0099BA8 (TcpTcbKeepAliveSend.c)
 *     Ipv4SetAllRouteParameters @ 0x1C009F3F0 (Ipv4SetAllRouteParameters.c)
 *     TcpRepartitionState @ 0x1C00ACB18 (TcpRepartitionState.c)
 *     TcpConnectionRundown @ 0x1C00B5770 (TcpConnectionRundown.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C012A214 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     IppCreateForwardPath @ 0x1C016966C (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0169A40 (IppFindNextHopInForwardPathSet.c)
 *     Ipv6SetAllRouteParameters @ 0x1C019ABA0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLockAtDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  int v3; // r8d
  _DWORD *v4; // rdx

  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, a2);
  v3 = 0;
  if ( *(int *)(a1 + 8) >= 0 )
  {
    v4 = (_DWORD *)(a1 + 64);
    do
    {
      while ( *v4 )
        ;
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(a1 + 8) );
  }
}
