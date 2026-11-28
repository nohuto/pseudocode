/*
 * XREFs of TcpLeaveTcbLoopbackDelivery @ 0x1C011D9A8
 * Callers:
 *     TcpDeliverLoopbackFinToClient @ 0x1C011CF20 (TcpDeliverLoopbackFinToClient.c)
 * Callees:
 *     TcpFlushRequestReceive @ 0x1C0058270 (TcpFlushRequestReceive.c)
 *     TcpSetTcbDelivery @ 0x1C007CC3C (TcpSetTcbDelivery.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 */

void __fastcall TcpLeaveTcbLoopbackDelivery(PKSPIN_LOCK SpinLock, __int64 a2)
{
  _QWORD *v3; // rdx
  __int64 v4; // r8
  char *v5; // rcx
  char v6; // al

  TcpSetTcbDelivery((__int64)SpinLock, a2, 0);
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
        TcpFlushRequestReceive(SpinLock, *((_DWORD *)v5 + 3));
      }
    }
  }
}
