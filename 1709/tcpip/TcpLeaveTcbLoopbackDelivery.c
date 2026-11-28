/*
 * XREFs of TcpLeaveTcbLoopbackDelivery @ 0x1C0128248
 * Callers:
 *     TcpDeliverLoopbackFinToClient @ 0x1C0127910 (TcpDeliverLoopbackFinToClient.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpFlushRequestReceive @ 0x1C0030A20 (TcpFlushRequestReceive.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0127910 (TcpDeliverLoopbackFinToClient.c)
 *     TcpSetTcbDelivery @ 0x1C0128664 (TcpSetTcbDelivery.c)
 */

void __fastcall TcpLeaveTcbLoopbackDelivery(PKSPIN_LOCK SpinLock, __int64 a2)
{
  _QWORD *v3; // rdx
  __int64 v4; // r8
  char *v5; // rcx
  char v6; // al

  TcpSetTcbDelivery(SpinLock, a2, 0LL);
  v5 = (char *)*v3;
  *v3 &= v4;
  if ( (*((_DWORD *)SpinLock + 29) & 0x180) == 0x80 && v3[3] == v4 )
  {
    TcpDeliverLoopbackFinToClient(SpinLock);
  }
  else
  {
    v6 = *v5;
    if ( *v5 )
    {
      if ( (v6 & 2) != 0 )
      {
        TcpAbortTcbDelivery((__int64)SpinLock, *((_DWORD *)v5 + 2));
      }
      else if ( (v6 & 1) != 0 )
      {
        if ( TcpShutdownLoopbackTcb((unsigned __int16 *)SpinLock, *((_DWORD *)v5 + 1), v4) )
          TcpDereferenceTcb((__int64)SpinLock);
      }
      else if ( (v6 & 4) != 0 )
      {
        TcpFlushRequestReceive(SpinLock);
      }
    }
  }
}
