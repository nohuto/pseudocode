/*
 * XREFs of TcpTcbStartFineRttEstimation @ 0x1C007B750
 * Callers:
 *     TcpWsdProcessConnectionSetup @ 0x1C0006A84 (TcpWsdProcessConnectionSetup.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1C0029E2C (TcpSetTcbConnectionObject.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C007B628 (TcpBeginTcbRcvWndTuning.c)
 *     TcpTuneTcbEstats @ 0x1C011C154 (TcpTuneTcbEstats.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 */

char __fastcall TcpTcbStartFineRttEstimation(__int64 a1)
{
  *(_WORD *)(a1 + 552) |= 0x40u;
  if ( (int)TcpUpdateTcbEstats(a1) < 0 )
    return 0;
  _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 664) + 48LL));
  return 1;
}
