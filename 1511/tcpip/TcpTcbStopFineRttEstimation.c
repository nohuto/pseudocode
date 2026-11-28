/*
 * XREFs of TcpTcbStopFineRttEstimation @ 0x1C01227F4
 * Callers:
 *     TcpSetTcbConnectionObject @ 0x1C0029E2C (TcpSetTcbConnectionObject.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C007B628 (TcpBeginTcbRcvWndTuning.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0126124 (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 */

__int64 __fastcall TcpTcbStopFineRttEstimation(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(
                           *(volatile signed __int32 **)(*(_QWORD *)(a1 + 664) + 48LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    *(_WORD *)(a1 + 552) &= ~0x40u;
    return TcpUpdateTcbEstats(a1);
  }
  return result;
}
