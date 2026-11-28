/*
 * XREFs of TcpFlushRequestReceive @ 0x1C0030A20
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpDeliverFinToClient @ 0x1C009B184 (TcpDeliverFinToClient.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A6E70 (TcpDeliverLoopbackDataToClient.c)
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0128248 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpFlushTcbDelivery @ 0x1C0030B50 (TcpFlushTcbDelivery.c)
 */

__int64 __fastcall TcpFlushRequestReceive(PKSPIN_LOCK SpinLock)
{
  __int64 result; // rax

  result = TcpFlushTcbDelivery(SpinLock);
  if ( SpinLock[60] )
    return TcpFlushTcbDelivery(SpinLock);
  return result;
}
