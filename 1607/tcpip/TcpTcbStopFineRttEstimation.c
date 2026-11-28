/*
 * XREFs of TcpTcbStopFineRttEstimation @ 0x1C0128C30
 * Callers:
 *     TcpBeginTcbRcvWndTuning @ 0x1C0001270 (TcpBeginTcbRcvWndTuning.c)
 *     TcpSetTcbConnectionObject @ 0x1C0057CF0 (TcpSetTcbConnectionObject.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C012CABC (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 */

__int64 __fastcall TcpTcbStopFineRttEstimation(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(
                           *(volatile signed __int32 **)(*(_QWORD *)(a1 + 664) + 48LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    *(_WORD *)(a1 + 560) &= ~0x40u;
    return TcpUpdateTcbEstats(a1);
  }
  return result;
}
