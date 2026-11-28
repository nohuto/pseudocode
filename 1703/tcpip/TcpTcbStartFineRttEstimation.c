/*
 * XREFs of TcpTcbStartFineRttEstimation @ 0x1C00AC38C
 * Callers:
 *     TcpBeginTcbRcvWndTuning @ 0x1C00AC298 (TcpBeginTcbRcvWndTuning.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 */

char __fastcall TcpTcbStartFineRttEstimation(__int64 a1)
{
  *(_WORD *)(a1 + 584) |= 0x40u;
  if ( (int)TcpUpdateTcbEstats(a1) < 0 )
    return 0;
  _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 688) + 48LL));
  return 1;
}
