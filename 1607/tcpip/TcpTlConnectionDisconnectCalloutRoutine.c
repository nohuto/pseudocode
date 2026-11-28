/*
 * XREFs of TcpTlConnectionDisconnectCalloutRoutine @ 0x1C000A610
 * Callers:
 *     <none>
 * Callees:
 *     TcpDisconnectTcb @ 0x1C0008A44 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C000A65C (TcpAbortTcb.c)
 *     TcpAbortLoopbackTcb @ 0x1C00C0190 (TcpAbortLoopbackTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C011E7B0 (TcpDisconnectLoopbackTcb.c)
 */

void __fastcall TcpTlConnectionDisconnectCalloutRoutine(_QWORD *Parameter)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  int v4; // eax
  int v5; // eax

  v2 = *Parameter;
  v3 = Parameter[1];
  v4 = *(_DWORD *)(v3 + 16);
  if ( (*(_BYTE *)(v2 + 586) & 0x10) != 0 )
  {
    if ( (v4 & 1) != 0 )
      v5 = TcpAbortLoopbackTcb((PKSPIN_LOCK)v2);
    else
      v5 = TcpDisconnectLoopbackTcb((PKSPIN_LOCK)v2);
  }
  else if ( (v4 & 1) != 0 )
  {
    v5 = TcpAbortTcb((PKSPIN_LOCK)v2);
  }
  else
  {
    v5 = TcpDisconnectTcb((unsigned __int16 *)v2, v3, 0);
  }
  *((_DWORD *)Parameter + 4) = v5;
}
