/*
 * XREFs of TcpDeliverFinToClient @ 0x1C0001DA4
 * Callers:
 *     TcpAllowFin @ 0x1C000154C (TcpAllowFin.c)
 *     TcpDeliverReceive @ 0x1C0027D50 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x1C0122DF8 (TcpInjectReceive.c)
 * Callees:
 *     TcpFlushRequestReceive @ 0x1C0001008 (TcpFlushRequestReceive.c)
 *     TcpHasRequestReceive @ 0x1C0001EA8 (TcpHasRequestReceive.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C0001ED4 (TcpNotifyDisconnectDelivery.c)
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpSetTcbDelivery @ 0x1C00793FC (TcpSetTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C01217C4 (Template_ppppqpqqqq.c)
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
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v4[0] = SpinLock;
        v4[1] = 0LL;
        Template_ppppqpqqqq(
          (_DWORD)SpinLock + 376,
          (unsigned int)&TCP_DELIVERY_FIN,
          (unsigned int)v4,
          (_DWORD)SpinLock,
          (_BYTE)SpinLock + 120,
          0,
          0,
          0,
          0,
          0,
          0,
          0,
          *((_DWORD *)SpinLock + 86));
      }
      LOBYTE(v2) = 1;
      TcpSetTcbDelivery(SpinLock, SpinLock + 47, v2);
      v5 = 0;
      SpinLock[47] = (KSPIN_LOCK)&v5;
      TcpNotifyDisconnectDelivery(SpinLock);
      TcpLeaveTcbDelivery(SpinLock);
      if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 && (SpinLock[15] & 2) == 0 )
        TcpShutdownTcb(SpinLock);
    }
  }
}
