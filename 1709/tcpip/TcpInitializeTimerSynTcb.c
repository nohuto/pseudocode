/*
 * XREFs of TcpInitializeTimerSynTcb @ 0x1C0128BE0
 * Callers:
 *     TcpInspectConnectionOnListener @ 0x1C0128C10 (TcpInspectConnectionOnListener.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C012E15C (TcpCompleteAcceptSynTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpInitializeTimerSynTcb(__int64 a1)
{
  *(_BYTE *)(a1 + 130) |= 2u;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  return RtlInitializeTimerWheelEntry(0LL, a1 + 176, 0LL, 0LL);
}
