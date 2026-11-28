/*
 * XREFs of TcpComputeBacklogTcbSend @ 0x1C013581C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C0019758 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C001981C (TcpUpdateBacklogTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     TcpIoControlTcb @ 0x1C005DBFC (TcpIoControlTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeBacklogTcbSend(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 588) & 0x2000) == 0 )
    return 0x10000LL;
  if ( *(_BYTE *)(a1 + 574) )
    return *(unsigned int *)(a1 + 156);
  return (unsigned int)TcpBackLogRange[*(unsigned __int8 *)(a1 + 161)];
}
