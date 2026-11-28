/*
 * XREFs of TcpTcbStopFineRttEstimation @ 0x1C012D624
 * Callers:
 *     TcpSetTcbConnectionObject @ 0x1C00694D4 (TcpSetTcbConnectionObject.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00A170C (TcpBeginTcbRcvWndTuning.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0137DC4 (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C00869F8 (TcpUpdateTcbEstats.c)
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
