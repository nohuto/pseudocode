/*
 * XREFs of TcpAbortTcbDelivery @ 0x1C006066C
 * Callers:
 *     TcpInspectReceive @ 0x1C0001048 (TcpInspectReceive.c)
 *     TcpInspectFin @ 0x1C00014EC (TcpInspectFin.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C0027D50 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     TcpSetTcbConnectionObject @ 0x1C004E148 (TcpSetTcbConnectionObject.c)
 *     TcpRetransmitTimeout @ 0x1C0062A28 (TcpRetransmitTimeout.c)
 *     TcpKeepAliveTimeout @ 0x1C0063F00 (TcpKeepAliveTimeout.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C006D6B0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpLoopbackTcbSend @ 0x1C00B0CE0 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00B0FD0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0119BA0 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C011BB20 (TcpActivateDelegatedTcb.c)
 *     TcpConnectTimeout @ 0x1C011C258 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C011C484 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C011D144 (TcpDisconnectTimeout.c)
 *     TcpSystemAbortTcb @ 0x1C011FB7C (TcpSystemAbortTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C01231CC (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 */

char __fastcall TcpAbortTcbDelivery(_DWORD *SpinLock, int a2)
{
  int v2; // eax
  char result; // al
  PKSPIN_LOCK v5; // rbx
  _BYTE *v6; // rcx

  v2 = SpinLock[29];
  if ( (v2 & 0x1800000) != 0 )
  {
    if ( (v2 & 0x800000) != 0 )
      v5 = (PKSPIN_LOCK)(SpinLock + 94);
    else
      v5 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
    v6 = (_BYTE *)*v5;
    result = *(_BYTE *)*v5;
    if ( (result & 2) == 0 )
    {
      result |= 2u;
      *((_DWORD *)v6 + 2) = a2;
      *v6 = result;
    }
  }
  else
  {
    if ( (*((_BYTE *)SpinLock + 610) & 2) != 0 )
      result = TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
    else
      result = TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    if ( result )
      return TcpDereferenceTcb((__int64)SpinLock);
  }
  return result;
}
