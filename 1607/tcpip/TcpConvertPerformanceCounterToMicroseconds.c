/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24
 * Callers:
 *     TcpSatisfyReceiveRequests @ 0x1C00022E0 (TcpSatisfyReceiveRequests.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0003730 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0004E50 (TcpProcessExpiredTcbTimers.c)
 *     TcpRetransmitTcbSend @ 0x1C0005B44 (TcpRetransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00065BC (TcpTailLossProbeTcbSend.c)
 *     TcpKeepAliveTimeout @ 0x1C0006DF4 (TcpKeepAliveTimeout.c)
 *     TcpIndicateData @ 0x1C0006FB0 (TcpIndicateData.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00073D8 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpDeliverInput @ 0x1C0007790 (TcpDeliverInput.c)
 *     TcpDisconnectTcb @ 0x1C0008A44 (TcpDisconnectTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0019DC4 (TcpCreateTimeWaitTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1C001A514 (TcpTcbKeepAliveSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpFlushDelay @ 0x1C003F390 (TcpFlushDelay.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 *     TcpPreValidatedReceive @ 0x1C0041A80 (TcpPreValidatedReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0071EF8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C0073010 (TcpInsertTcb.c)
 *     TcpTimerInitializeTimer @ 0x1C00A2530 (TcpTimerInitializeTimer.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00B67C0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpResetSend @ 0x1C00BAA98 (TcpResetSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00BB834 (TcpSackRetransmitTcbSend.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpConvertPerformanceCounterToMicroseconds(__int64 a1, __int64 a2)
{
  LARGE_INTEGER v3; // rax
  LARGE_INTEGER v4; // r9
  LARGE_INTEGER v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int16 v7; // dx
  unsigned __int16 v8; // ax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h]

  v11 = a2;
  v3 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v4 = PerformanceFrequency;
  v5 = v3;
  v6 = ((1000000 * HIDWORD(v3.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
     + (((1000000 * HIDWORD(v3.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
      + 1000000LL * v3.LowPart)
     / PerformanceFrequency.QuadPart;
  if ( a1 )
  {
    v7 = *(_WORD *)(a1 + 32);
    v8 = 2;
    if ( v7 )
      v8 = v7 - 1;
    if ( *(_QWORD *)(a1 + 8LL * v8 + 40) - v5.QuadPart > 0 )
      *(_QWORD *)(a1 + 8LL * v7 + 40) = *(_QWORD *)(a1 + 8LL * v8 + 40);
    else
      *(LARGE_INTEGER *)(a1 + 8LL * v7 + 40) = v5;
    if ( (__int64)(*(_QWORD *)(a1 + 8LL * v8 + 88) - v6) > 0 )
    {
      *(_QWORD *)(a1 + 8LL * v7 + 88) = *(_QWORD *)(a1 + 8LL * v8 + 88);
      v6 = *(_QWORD *)(a1 + 8LL * v8 + 88);
    }
    else
    {
      *(_QWORD *)(a1 + 8LL * v7 + 88) = v6;
    }
    *(_QWORD *)(a1 + 8LL * v7 + 112) = v11;
    *(LARGE_INTEGER *)(a1 + 8LL * v7 + 64) = v4;
    *(_WORD *)(a1 + 32) = (unsigned __int16)(*(_WORD *)(a1 + 32) + 1) % 3;
  }
  return v6;
}
