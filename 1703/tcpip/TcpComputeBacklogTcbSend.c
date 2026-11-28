/*
 * XREFs of TcpComputeBacklogTcbSend @ 0x1C0132B90
 * Callers:
 *     TcpIoControlTcb @ 0x1C0008350 (TcpIoControlTcb.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C006528C (TcpUpdateBacklogTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C00787F8 (TcpTryToIncreaseBacklogTcbSend.c)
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
