/*
 * XREFs of TcpComputeBacklogTcbSend @ 0x1C002EA28
 * Callers:
 *     TcpUpdateBacklogTcbSend @ 0x1C002EA60 (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C002EB78 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x1C0030F38 (TcpNotifyTcbDelay.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpIoControlTcb @ 0x1C0072150 (TcpIoControlTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeBacklogTcbSend(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 612) & 0x2000) == 0 )
    return 0x10000LL;
  if ( *(_BYTE *)(a1 + 598) )
    return *(unsigned int *)(a1 + 156);
  return (unsigned int)TcpBackLogRange[*(unsigned __int8 *)(a1 + 161)];
}
