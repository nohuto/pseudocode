/*
 * XREFs of TcpAllowFin @ 0x1C000154C
 * Callers:
 *     TcpInspectFin @ 0x1C00014EC (TcpInspectFin.c)
 *     TcpInjectFin @ 0x1C0122B50 (TcpInjectFin.c)
 * Callees:
 *     TcpAcceptFin @ 0x1C00015A8 (TcpAcceptFin.c)
 *     TcpTotalInOrderTcbInput @ 0x1C000170C (TcpTotalInOrderTcbInput.c)
 *     TcpDeliverFinToClient @ 0x1C0001DA4 (TcpDeliverFinToClient.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0001F3C (TcpTotalAvailableTcbInput.c)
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
