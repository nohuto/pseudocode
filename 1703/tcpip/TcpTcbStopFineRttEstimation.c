/*
 * XREFs of TcpTcbStopFineRttEstimation @ 0x1C0128118
 * Callers:
 *     TcpSetTcbConnectionObject @ 0x1C004E148 (TcpSetTcbConnectionObject.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00AC298 (TcpBeginTcbRcvWndTuning.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C01314D4 (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 */

__int64 __fastcall TcpTcbStopFineRttEstimation(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(
                           *(volatile signed __int32 **)(*(_QWORD *)(a1 + 688) + 48LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    *(_WORD *)(a1 + 584) &= ~0x40u;
    return TcpUpdateTcbEstats(a1);
  }
  return result;
}
