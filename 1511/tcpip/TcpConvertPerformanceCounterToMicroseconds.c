/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC
 * Callers:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00059D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpInsertTcb @ 0x1C0009390 (TcpInsertTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     TcpPreValidatedReceive @ 0x1C003EE90 (TcpPreValidatedReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0044F20 (TcpAdvanceTcbRcvWnd.c)
 *     TcpIndicateData @ 0x1C00450C0 (TcpIndicateData.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0045460 (TcpSatisfyReceiveRequests.c)
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00489E0 (TcpProcessExpiredTcbTimers.c)
 *     TcpFlushDelay @ 0x1C0048FC0 (TcpFlushDelay.c)
 *     TcpEnqueueTcbSend @ 0x1C0049730 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpRetransmitTcbSend @ 0x1C0058734 (TcpRetransmitTcbSend.c)
 *     TcpDisconnectTcb @ 0x1C005B2B0 (TcpDisconnectTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C005C12C (TcpStartTimerTimeWaitTcb.c)
 *     TcpTcbDelay @ 0x1C005CC1C (TcpTcbDelay.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C006F638 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C00796C8 (TcpTcbKeepAliveSend.c)
 *     TcpTimerInitializeTimer @ 0x1C009D634 (TcpTimerInitializeTimer.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AECC4 (TcpContinueSpuriousRtoDetection.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00AF2E8 (TcpFastRetransmitTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00AF890 (TcpDeliverLoopbackDataToClient.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00AFD60 (TcpSackRetransmitTcbSend.c)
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
