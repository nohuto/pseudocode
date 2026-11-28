/*
 * XREFs of TcpInspectFin @ 0x1C0001E18
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpAllowFin @ 0x1C0001E70 (TcpAllowFin.c)
 *     WfpOptionalInitializeEndpoint @ 0x1C0002090 (WfpOptionalInitializeEndpoint.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 */

__int64 __fastcall TcpInspectFin(volatile signed __int32 *SpinLock)
{
  KSPIN_LOCK v2; // rdi
  __int64 result; // rax

  _InterlockedIncrement(SpinLock + 26);
  v2 = *((_QWORD *)SpinLock + 80);
  if ( (int)WfpOptionalInitializeEndpoint(v2) < 0 )
    goto LABEL_6;
  result = WfpStreamInspectRemoteDisconnect(v2, 0LL);
  if ( (_DWORD)result == 1 )
  {
    TcpDereferenceTcb(SpinLock);
    return TcpAllowFin(SpinLock);
  }
  if ( (_DWORD)result )
  {
    *((_DWORD *)SpinLock + 29) |= 0x40u;
  }
  else
  {
LABEL_6:
    *((_DWORD *)SpinLock + 29) |= 0x400u;
    TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
    return TcpDereferenceTcb(SpinLock);
  }
  return result;
}
