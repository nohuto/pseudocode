/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104
 * Callers:
 *     TcpInsertTcb @ 0x1C0009390 (TcpInsertTcb.c)
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0027C38 (IppHandleNeighborAdvertisement.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002A0B0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 *     IppPathSetTimeout @ 0x1C002C830 (IppPathSetTimeout.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0032DD0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpMatchReceive @ 0x1C003F5D0 (TcpMatchReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 *     TcpDeliverDataToClient @ 0x1C00446C0 (TcpDeliverDataToClient.c)
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0048910 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpFlushDelay @ 0x1C0048FC0 (TcpFlushDelay.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C00493D0 (TcpTimerMppTimeoutHandler.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0059590 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1C005BD98 (TcpCreateTimeWaitTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C005C12C (TcpStartTimerTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C005CFCC (TcpShutdownTimeWaitTcb.c)
 *     TcpGetConnectionObject @ 0x1C006FA90 (TcpGetConnectionObject.c)
 *     TcpTcbKeepAliveSend @ 0x1C00796C8 (TcpTcbKeepAliveSend.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0088D44 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppUpdateUnicastRoute @ 0x1C008B6B4 (IppUpdateUnicastRoute.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008C838 (IppCommitSetAllLocalAddressParameters.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C008F2A8 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     TcpRepartitionState @ 0x1C0091DF8 (TcpRepartitionState.c)
 *     TcpConnectionRundown @ 0x1C00A4C9C (TcpConnectionRundown.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00A98B0 (Ipv4SetAllRouteParameters.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0121AF4 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     IppCreateForwardPath @ 0x1C01552B8 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0155680 (IppFindNextHopInForwardPathSet.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0175460 (Ipv6SetAllRouteParameters.c)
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
