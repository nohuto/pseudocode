/*
 * XREFs of TcpFlushRequestReceive @ 0x1C000A34C
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C0001EC8 (TcpDeliverFinToClient.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00B67C0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpActivateDelegatedTcb @ 0x1C011D3CC (TcpActivateDelegatedTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0123D48 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpCompleteClientReceiveRequest @ 0x1C000A4A4 (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C000A5B4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     TcpFlushTcbDelivery @ 0x1C005D850 (TcpFlushTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C0122508 (Template_ppppqpqqqq.c)
 *     OlmCanNotify @ 0x1C0125420 (OlmCanNotify.c)
 *     OlmNotifyReceiveComplete @ 0x1C0125D0C (OlmNotifyReceiveComplete.c)
 */

char __fastcall TcpFlushRequestReceive(KSPIN_LOCK *SpinLock, unsigned int a2)
{
  _BYTE *v2; // rax
  PKSPIN_LOCK v3; // rdi
  unsigned int v5; // r15d
  KSPIN_LOCK v7; // rbp
  __int64 v8; // r14
  __int64 v9; // r13
  KSPIN_LOCK v10; // rsi
  __int64 v11; // rcx
  __int64 v13; // [rsp+40h] [rbp-98h]
  _QWORD v14[2]; // [rsp+70h] [rbp-68h] BYREF
  char v15; // [rsp+80h] [rbp-58h] BYREF

  LODWORD(v2) = *((_DWORD *)SpinLock + 29);
  v3 = SpinLock + 43;
  v5 = 0;
  if ( ((unsigned int)v2 & 0x800000) != 0 )
  {
    LOBYTE(v2) = *(_BYTE *)*v3;
    if ( ((unsigned __int8)v2 & 4) == 0 )
    {
      *(_BYTE *)*v3 = (unsigned __int8)v2 | 4;
      v2 = (_BYTE *)*v3;
      *(_DWORD *)(*v3 + 12) = a2;
    }
  }
  else if ( SpinLock[44] )
  {
    v15 = 0;
    *((_DWORD *)SpinLock + 29) = (unsigned int)v2 | 0x800000;
    *v3 = (KSPIN_LOCK)&v15;
    do
    {
      v7 = v3[1];
      v3[1] = 0LL;
      v3[2] = 0LL;
      TcpStopTimerTcbAndTraceInternal(SpinLock, 3LL, 3LL);
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      v8 = 0LL;
      v9 = 0LL;
      do
      {
        v10 = v7;
        v7 = *(_QWORD *)(v7 + 72);
        v11 = *(_QWORD *)(v10 + 48);
        if ( v11 )
          v8 += v11;
        else
          v5 = a2;
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
        {
          v14[1] = 0LL;
          v13 = *(_QWORD *)(v10 + 40);
          v14[0] = SpinLock;
          Template_ppppqpqqqq(
            v11,
            (unsigned int)&TCP_DELIVERY_FLUSH,
            (unsigned int)v14,
            (_DWORD)SpinLock,
            (char)v3,
            v10,
            v11,
            0,
            v13,
            v5,
            0,
            0,
            0);
        }
        v9 += *(_QWORD *)(v10 + 40);
        TcpCompleteClientReceiveRequest(v10, v5, SpinLock);
        FsbFree(v10);
        v5 = 0;
      }
      while ( v7 );
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      if ( v8 && (unsigned __int8)OlmCanNotify(SpinLock) )
      {
        OlmNotifyReceiveComplete(SpinLock);
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
    }
    while ( v3[1] );
    LOBYTE(v2) = TcpLeaveTcbDelivery(SpinLock);
  }
  if ( SpinLock[56] )
    LOBYTE(v2) = TcpFlushTcbDelivery(SpinLock);
  return (char)v2;
}
