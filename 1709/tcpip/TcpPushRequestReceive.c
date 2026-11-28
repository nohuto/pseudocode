/*
 * XREFs of TcpPushRequestReceive @ 0x1C01283F0
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C004D600 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01220B0 (McTemplateK0ppppqpqqqq.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C01277B8 (TcpCompleteClientReceiveRequest.c)
 *     TcpSetTcbDelivery @ 0x1C0128664 (TcpSetTcbDelivery.c)
 *     OlmNotifyReceiveComplete @ 0x1C012C024 (OlmNotifyReceiveComplete.c)
 */

char __fastcall TcpPushRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3)
{
  PKSPIN_LOCK v4; // rsi
  _QWORD *v5; // rdi
  char result; // al
  GUID v7; // [rsp+70h] [rbp-38h] BYREF
  char v8; // [rsp+80h] [rbp-28h] BYREF

  if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 )
  {
    v4 = SpinLock + 47;
    LOBYTE(a3) = 1;
    v5 = (_QWORD *)SpinLock[48];
    SpinLock[48] = v5[9];
    TcpSetTcbDelivery(SpinLock, SpinLock + 47, a3);
    v8 = 0;
    *v4 = (KSPIN_LOCK)&v8;
    OlmNotifyReceiveComplete(SpinLock);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      *(_QWORD *)&v7.Data1 = SpinLock;
      *(_QWORD *)v7.Data4 = 0LL;
      McTemplateK0ppppqpqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_PUSH,
        &v7,
        SpinLock,
        v4,
        0LL,
        v5[6],
        0,
        v5[5],
        0,
        0,
        0,
        0);
    }
    TcpCompleteClientReceiveRequest((__int64)v5, 0LL, (__int64)SpinLock);
    FsbFree(v5);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    return TcpLeaveTcbDelivery(SpinLock, v4);
  }
  return result;
}
