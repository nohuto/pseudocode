/*
 * XREFs of TcpTlConnectionDisconnectCalloutRoutine @ 0x1C0031750
 * Callers:
 *     <none>
 * Callees:
 *     TcpDisconnectTcb @ 0x1C00317A0 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C0031CBC (TcpAbortTcb.c)
 *     TcpAbortLoopbackTcb @ 0x1C00A94E0 (TcpAbortLoopbackTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C01242BC (TcpDisconnectLoopbackTcb.c)
 */

void __fastcall TcpTlConnectionDisconnectCalloutRoutine(_QWORD *Parameter)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax

  v2 = *Parameter;
  v3 = *(_DWORD *)(Parameter[1] + 16LL);
  if ( (*(_BYTE *)(v2 + 610) & 2) != 0 )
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
