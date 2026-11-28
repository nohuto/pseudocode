/*
 * XREFs of TcpInspectFin @ 0x1C00014EC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpAllowFin @ 0x1C000154C (TcpAllowFin.c)
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     WfpOptionalInitializeEndpoint @ 0x1C0001D84 (WfpOptionalInitializeEndpoint.c)
 *     TcpAbortTcbDelivery @ 0x1C006066C (TcpAbortTcbDelivery.c)
 */

__int64 __fastcall TcpInspectFin(__int64 a1)
{
  __int64 v2; // rdi
  __int64 result; // rax

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  v2 = *(_QWORD *)(a1 + 664);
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
    TcpAbortTcbDelivery((PKSPIN_LOCK)a1);
    return TcpDereferenceTcb(a1);
  }
  return result;
}
