/*
 * XREFs of TcpAbortTcbDelivery @ 0x1C0059338
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C0044410 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C0049550 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpInspectReceive @ 0x1C00546D8 (TcpInspectReceive.c)
 *     TcpInspectFin @ 0x1C0057FEC (TcpInspectFin.c)
 *     TcpRetransmitTimeout @ 0x1C0058534 (TcpRetransmitTimeout.c)
 *     TcpKeepAliveTimeout @ 0x1C005C400 (TcpKeepAliveTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C00843B4 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpLoopbackTcbSend @ 0x1C00AF5B0 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00AF890 (TcpDeliverLoopbackDataToClient.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0116534 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C01180FC (TcpActivateDelegatedTcb.c)
 *     TcpConnectTimeout @ 0x1C0118834 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C0119490 (TcpDisconnectTimeout.c)
 *     TcpSystemAbortTcb @ 0x1C011B83C (TcpSystemAbortTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C011D9A8 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 */

__int64 __fastcall TcpAbortTcbDelivery(__int64 a1, int a2)
{
  int v2; // eax
  __int64 result; // rax
  char v5; // cl

  v2 = *(_DWORD *)(a1 + 116);
  if ( (v2 & 0x1800000) != 0 )
  {
    if ( (v2 & 0x800000) != 0 )
      result = *(_QWORD *)(a1 + 344);
    else
      result = **(_QWORD **)(a1 + 448);
    if ( (*(_BYTE *)result & 2) == 0 )
    {
      v5 = *(_BYTE *)result | 2;
      *(_DWORD *)(result + 8) = a2;
      *(_BYTE *)result = v5;
    }
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 578) & 0x10) != 0 )
      result = TcpShutdownLoopbackTcb((PKSPIN_LOCK)a1);
    else
      result = TcpShutdownTcb((PKSPIN_LOCK)a1);
    if ( (_BYTE)result )
      return TcpDereferenceTcb(a1);
  }
  return result;
}
