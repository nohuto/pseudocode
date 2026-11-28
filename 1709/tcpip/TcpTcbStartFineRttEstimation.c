/*
 * XREFs of TcpTcbStartFineRttEstimation @ 0x1C00A1800
 * Callers:
 *     TcpBeginTcbRcvWndTuning @ 0x1C00A170C (TcpBeginTcbRcvWndTuning.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C00869F8 (TcpUpdateTcbEstats.c)
 */

char __fastcall TcpTcbStartFineRttEstimation(__int64 a1)
{
  *(_WORD *)(a1 + 584) |= 0x40u;
  if ( (int)TcpUpdateTcbEstats(a1) < 0 )
    return 0;
  _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 688) + 48LL));
  return 1;
}
