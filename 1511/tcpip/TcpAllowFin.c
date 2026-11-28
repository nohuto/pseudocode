/*
 * XREFs of TcpAllowFin @ 0x1C0058070
 * Callers:
 *     TcpInspectFin @ 0x1C0057FEC (TcpInspectFin.c)
 *     TcpInjectFin @ 0x1C011D364 (TcpInjectFin.c)
 * Callees:
 *     TcpTotalInOrderTcbInput @ 0x1C0058044 (TcpTotalInOrderTcbInput.c)
 *     TcpDeliverFinToClient @ 0x1C00580C8 (TcpDeliverFinToClient.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0058250 (TcpTotalAvailableTcbInput.c)
 *     TcpAcceptFin @ 0x1C005BBC0 (TcpAcceptFin.c)
 */

__int64 __fastcall TcpAllowFin(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  KSPIN_LOCK *v4; // rcx

  result = TcpTotalInOrderTcbInput((_QWORD *)a1);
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
