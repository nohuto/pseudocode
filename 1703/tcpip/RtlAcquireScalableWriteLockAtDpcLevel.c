/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C000223C (TcpCreateTimeWaitTcb.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0004F48 (IppHandleNeighborAdvertisement.c)
 *     TcpFlushDelay @ 0x1C0022250 (TcpFlushDelay.c)
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpGetConnectionObject @ 0x1C003B0B4 (TcpGetConnectionObject.c)
 *     TcpInsertTcb @ 0x1C0046800 (TcpInsertTcb.c)
 *     IppTimeout @ 0x1C0048270 (IppTimeout.c)
 *     IppPathSetTimeout @ 0x1C0048A94 (IppPathSetTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0048DB4 (IppProtocolGetNextExpirationTick.c)
 *     TcpSetConnectionObject @ 0x1C004DAA4 (TcpSetConnectionObject.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0060AC0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0062150 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C00628A0 (TcpTimerMppTimeoutHandler.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C0063758 (TcpShutdownTimeWaitTcb.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbKeepAliveSend @ 0x1C0075824 (TcpTcbKeepAliveSend.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C008B4D0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppUpdateUnicastRoute @ 0x1C008CDC4 (IppUpdateUnicastRoute.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009171C (IppCommitSetAllLocalAddressParameters.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00930A4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     TcpRepartitionState @ 0x1C0098748 (TcpRepartitionState.c)
 *     TcpConnectionRundown @ 0x1C00A4CAC (TcpConnectionRundown.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00AAEE0 (Ipv4SetAllRouteParameters.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF340 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C01272D8 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     IppCreateForwardPath @ 0x1C016123C (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0161714 (IppFindNextHopInForwardPathSet.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0189570 (Ipv6SetAllRouteParameters.c)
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
