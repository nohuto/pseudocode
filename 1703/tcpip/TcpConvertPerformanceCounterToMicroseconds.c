/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0001790 (TcpDisconnectTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1C000223C (TcpCreateTimeWaitTcb.c)
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     TcpFlushDelay @ 0x1C0022250 (TcpFlushDelay.c)
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpPreValidatedReceive @ 0x1C0023D50 (TcpPreValidatedReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C0027D50 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C0046800 (TcpInsertTcb.c)
 *     TcpSatisfyReceiveRequests @ 0x1C005F680 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C005FEE0 (TcpIndicateData.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C0060830 (TcpBwInitializeBandwidthBlock.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0060AC0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0062230 (TcpProcessExpiredTcbTimers.c)
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00639E0 (TcpTailLossProbeTcbSend.c)
 *     TcpTcbDelay @ 0x1C0063FE0 (TcpTcbDelay.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00640E4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSack @ 0x1C006679C (TcpEnqueueTcbSack.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpEnqueueTcbSend @ 0x1C006D8A0 (TcpEnqueueTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C0075824 (TcpTcbKeepAliveSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFD90 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B0258 (TcpSackRetransmitTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00B0FD0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpConvertPerformanceCounterToMicroseconds(__int64 a1, __int64 a2)
{
  LARGE_INTEGER v4; // rax
  LARGE_INTEGER v5; // r9
  LARGE_INTEGER v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int16 v8; // dx
  unsigned __int16 v9; // ax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  v4 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v5 = PerformanceFrequency;
  v6 = v4;
  v7 = ((1000000 * HIDWORD(v4.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
     + (((1000000 * HIDWORD(v4.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
      + 1000000LL * v4.LowPart)
     / PerformanceFrequency.QuadPart;
  if ( a1 )
  {
    v8 = *(_WORD *)(a1 + 32);
    v9 = 2;
    if ( v8 )
      v9 = v8 - 1;
    if ( *(_QWORD *)(a1 + 8LL * v9 + 40) - v6.QuadPart > 0 )
      *(_QWORD *)(a1 + 8LL * v8 + 40) = *(_QWORD *)(a1 + 8LL * v9 + 40);
    else
      *(LARGE_INTEGER *)(a1 + 8LL * v8 + 40) = v6;
    if ( (__int64)(*(_QWORD *)(a1 + 8LL * v9 + 88) - v7) > 0 )
    {
      *(_QWORD *)(a1 + 8LL * v8 + 88) = *(_QWORD *)(a1 + 8LL * v9 + 88);
      v7 = *(_QWORD *)(a1 + 8LL * v9 + 88);
    }
    else
    {
      *(_QWORD *)(a1 + 8LL * v8 + 88) = v7;
    }
    *(LARGE_INTEGER *)(a1 + 8LL * v8 + 64) = v5;
    *(_QWORD *)(a1 + 8LL * v8 + 112) = a2;
    *(_WORD *)(a1 + 32) = (unsigned __int16)(*(_WORD *)(a1 + 32) + 1) % 3u;
  }
  return v7;
}
