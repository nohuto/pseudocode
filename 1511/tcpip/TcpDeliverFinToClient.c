/*
 * XREFs of TcpDeliverFinToClient @ 0x1C00580C8
 * Callers:
 *     TcpDeliverReceive @ 0x1C0044410 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpAllowFin @ 0x1C0058070 (TcpAllowFin.c)
 *     TcpInjectReceive @ 0x1C011D610 (TcpInjectReceive.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpHasRequestReceive @ 0x1C00581C8 (TcpHasRequestReceive.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C00581F0 (TcpNotifyDisconnectDelivery.c)
 *     TcpFlushRequestReceive @ 0x1C0058270 (TcpFlushRequestReceive.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpSetTcbDelivery @ 0x1C007CC3C (TcpSetTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C011C27C (Template_ppppqpqqqq.c)
 */

void __fastcall TcpDeliverFinToClient(PKSPIN_LOCK SpinLock)
{
  __int64 v2; // r8
  int v3; // eax
  _QWORD v4[2]; // [rsp+70h] [rbp-38h] BYREF
  char v5; // [rsp+80h] [rbp-28h] BYREF

  if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 )
  {
    if ( (unsigned __int8)TcpHasRequestReceive() )
      TcpFlushRequestReceive(SpinLock);
    v3 = *((_DWORD *)SpinLock + 29);
    if ( (v3 & 0x100) == 0 )
    {
      *((_DWORD *)SpinLock + 29) = v3 | 0x100;
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v4[0] = SpinLock;
        v4[1] = 0LL;
        Template_ppppqpqqqq(
          (_DWORD)SpinLock + 344,
          (unsigned int)&TCP_DELIVERY_FIN,
          (unsigned int)v4,
          (_DWORD)SpinLock,
          (_BYTE)SpinLock + 88,
          0,
          0,
          0,
          0,
          0,
          0,
          0,
          *((_DWORD *)SpinLock + 79));
      }
      LOBYTE(v2) = 1;
      TcpSetTcbDelivery(SpinLock, SpinLock + 43, v2);
      v5 = 0;
      SpinLock[43] = (KSPIN_LOCK)&v5;
      TcpNotifyDisconnectDelivery(SpinLock);
      TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, SpinLock + 43);
      if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 && (SpinLock[15] & 2) == 0 )
        TcpShutdownTcb(SpinLock);
    }
  }
}
