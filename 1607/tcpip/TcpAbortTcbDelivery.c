/*
 * XREFs of TcpAbortTcbDelivery @ 0x1C00C3274
 * Callers:
 *     TcpInspectReceive @ 0x1C0001CB0 (TcpInspectReceive.c)
 *     TcpInspectFin @ 0x1C0001E18 (TcpInspectFin.c)
 *     TcpRetransmitTimeout @ 0x1C0005828 (TcpRetransmitTimeout.c)
 *     TcpKeepAliveTimeout @ 0x1C0006DF4 (TcpKeepAliveTimeout.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C003C030 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C00459B0 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     TcpSetTcbConnectionObject @ 0x1C0057CF0 (TcpSetTcbConnectionObject.c)
 *     TcpLoopbackTcbSend @ 0x1C00B64C0 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00B67C0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C011B458 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C011D3CC (TcpActivateDelegatedTcb.c)
 *     TcpConnectTimeout @ 0x1C011DD04 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C011DE90 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C011EB20 (TcpDisconnectTimeout.c)
 *     TcpSystemAbortTcb @ 0x1C0121478 (TcpSystemAbortTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0123D48 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     TcpCloseTcb @ 0x1C011D914 (TcpCloseTcb.c)
 */

void __fastcall TcpAbortTcbDelivery(_DWORD *SpinLock, unsigned int a2)
{
  int v2; // eax
  char v4; // al
  KSPIN_LOCK v5; // rax
  char v6; // cl

  v2 = SpinLock[29];
  if ( (v2 & 0x1800000) != 0 )
  {
    if ( (v2 & 0x800000) != 0 )
      v5 = *((_QWORD *)SpinLock + 43);
    else
      v5 = **((_QWORD **)SpinLock + 56);
    if ( (*(_BYTE *)v5 & 2) == 0 )
    {
      v6 = *(_BYTE *)v5 | 2;
      *(_DWORD *)(v5 + 8) = a2;
      *(_BYTE *)v5 = v6;
    }
  }
  else
  {
    if ( (*((_BYTE *)SpinLock + 586) & 0x10) != 0 )
      v4 = TcpShutdownLoopbackTcb((unsigned __int16 *)SpinLock, a2, 1);
    else
      v4 = TcpShutdownTcb((unsigned __int16 *)SpinLock, a2, 1);
    if ( v4 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpCloseTcb((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
  }
}
