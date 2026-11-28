/*
 * XREFs of TcpAllowFin @ 0x1C0003BCC
 * Callers:
 *     TcpInspectFin @ 0x1C0003B20 (TcpInspectFin.c)
 *     TcpInjectFin @ 0x1C0127BA4 (TcpInjectFin.c)
 * Callees:
 *     TcpTotalInOrderTcbInput @ 0x1C0003C28 (TcpTotalInOrderTcbInput.c)
 *     TcpAcceptFin @ 0x1C002C2D0 (TcpAcceptFin.c)
 *     TcpDeliverFinToClient @ 0x1C009B184 (TcpDeliverFinToClient.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00A25E0 (TcpTotalAvailableTcbInput.c)
 */

__int64 __fastcall TcpAllowFin(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  KSPIN_LOCK *v4; // rcx

  result = TcpTotalInOrderTcbInput();
  if ( !result )
  {
    result = *(unsigned int *)(v3 + 116);
    if ( (result & 0x80u) == 0LL )
      result = TcpAcceptFin((PKSPIN_LOCK)v3);
    if ( (*(_BYTE *)(a1 + 120) & 2) == 0 )
    {
      result = TcpTotalAvailableTcbInput(a1);
      if ( !result && (*(_DWORD *)(a1 + 116) & 0x100) == 0 )
        return TcpDeliverFinToClient(v4);
    }
  }
  return result;
}
