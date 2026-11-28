/*
 * XREFs of TcpPushRequestReceive @ 0x1C012325C
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0062230 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     TcpSetTcbDelivery @ 0x1C00793FC (TcpSetTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C01217C4 (Template_ppppqpqqqq.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C012287C (TcpCompleteClientReceiveRequest.c)
 *     OlmNotifyReceiveComplete @ 0x1C01250D0 (OlmNotifyReceiveComplete.c)
 */

__int64 __fastcall TcpPushRequestReceive(PKSPIN_LOCK SpinLock)
{
  PKSPIN_LOCK v2; // rsi
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  __int64 result; // rax
  GUID v6; // [rsp+70h] [rbp-38h] BYREF
  char v7; // [rsp+80h] [rbp-28h] BYREF

  if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 )
  {
    v2 = SpinLock + 47;
    v3 = (_QWORD *)SpinLock[48];
    SpinLock[48] = v3[9];
    TcpSetTcbDelivery((__int64)SpinLock, (__int64)(SpinLock + 47), 1u);
    v7 = 0;
    *v2 = (KSPIN_LOCK)&v7;
    OlmNotifyReceiveComplete(SpinLock);
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v4 = 512LL, (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
        {
          *(_QWORD *)&v6.Data1 = SpinLock;
          *(_QWORD *)v6.Data4 = 0LL;
          Template_ppppqpqqqq(v4, &TCP_DELIVERY_PUSH, &v6, SpinLock, v2, 0LL, v3[6], 0, v3[5], 0, 0, 0, 0);
        }
      }
    }
    TcpCompleteClientReceiveRequest((__int64)v3, 0LL, (__int64)SpinLock);
    FsbFree(v3);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    return TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, v2);
  }
  return result;
}
