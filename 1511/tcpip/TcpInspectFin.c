/*
 * XREFs of TcpInspectFin @ 0x1C0057FEC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     WfpOptionalInitializeEndpoint @ 0x1C0057FD0 (WfpOptionalInitializeEndpoint.c)
 *     TcpAllowFin @ 0x1C0058070 (TcpAllowFin.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0059338 (TcpAbortTcbDelivery.c)
 */

__int64 __fastcall TcpInspectFin(__int64 a1)
{
  __int64 v2; // rdi
  __int64 result; // rax

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  v2 = *(_QWORD *)(a1 + 632);
  if ( (int)WfpOptionalInitializeEndpoint(v2) < 0 )
    goto LABEL_6;
  result = WfpStreamInspectRemoteDisconnect(v2, 0LL);
  if ( (_DWORD)result == 1 )
  {
    TcpDereferenceTcb(a1);
    return TcpAllowFin(a1);
  }
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a1 + 116) |= 0x40u;
  }
  else
  {
LABEL_6:
    *(_DWORD *)(a1 + 116) |= 0x400u;
    TcpAbortTcbDelivery(a1, 3221225506LL);
    return TcpDereferenceTcb(a1);
  }
  return result;
}
