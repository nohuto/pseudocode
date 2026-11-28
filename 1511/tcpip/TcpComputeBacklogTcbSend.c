/*
 * XREFs of TcpComputeBacklogTcbSend @ 0x1C012D24C
 * Callers:
 *     TcpIoControlTcb @ 0x1C00201C4 (TcpIoControlTcb.c)
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C0074960 (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C012D280 (TcpTryToIncreaseBacklogTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeBacklogTcbSend(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 580) & 0x2000) == 0 )
    return 0x10000LL;
  if ( *(_BYTE *)(a1 + 566) )
    return *(unsigned int *)(a1 + 160);
  return (unsigned int)TcpBackLogRange[*(unsigned __int8 *)(a1 + 165)];
}
