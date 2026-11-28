/*
 * XREFs of TcpTcbStartFineRttEstimation @ 0x1C0001328
 * Callers:
 *     TcpBeginTcbRcvWndTuning @ 0x1C0001270 (TcpBeginTcbRcvWndTuning.c)
 *     TcpWsdProcessConnectionSetup @ 0x1C0072764 (TcpWsdProcessConnectionSetup.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 */

char __fastcall TcpTcbStartFineRttEstimation(__int64 a1)
{
  *(_WORD *)(a1 + 560) |= 0x40u;
  if ( (int)TcpUpdateTcbEstats(a1) < 0 )
    return 0;
  _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 664) + 48LL));
  return 1;
}
