/*
 * XREFs of TcpTlConnectionDisconnectCalloutRoutine @ 0x1C005A5A0
 * Callers:
 *     <none>
 * Callees:
 *     TcpAbortTcb @ 0x1C005A5EC (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1C005B2B0 (TcpDisconnectTcb.c)
 *     TcpAbortLoopbackTcb @ 0x1C00B8E90 (TcpAbortLoopbackTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C0119120 (TcpDisconnectLoopbackTcb.c)
 */

void __fastcall TcpTlConnectionDisconnectCalloutRoutine(_QWORD *Parameter)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax

  v2 = *Parameter;
  v3 = *(_DWORD *)(Parameter[1] + 16LL);
  if ( (*(_BYTE *)(v2 + 578) & 0x10) != 0 )
  {
    if ( (v3 & 1) != 0 )
      v4 = TcpAbortLoopbackTcb((PKSPIN_LOCK)v2);
    else
      v4 = TcpDisconnectLoopbackTcb((PKSPIN_LOCK)v2);
  }
  else if ( (v3 & 1) != 0 )
  {
    v4 = TcpAbortTcb((PKSPIN_LOCK)v2);
  }
  else
  {
    v4 = TcpDisconnectTcb((PKSPIN_LOCK)v2);
  }
  *((_DWORD *)Parameter + 4) = v4;
}
