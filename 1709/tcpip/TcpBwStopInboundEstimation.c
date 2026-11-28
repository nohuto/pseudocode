/*
 * XREFs of TcpBwStopInboundEstimation @ 0x1C012D900
 * Callers:
 *     TcpBwUpdateEre @ 0x1C005C630 (TcpBwUpdateEre.c)
 *     TcpSetTcbConnectionObject @ 0x1C00694D4 (TcpSetTcbConnectionObject.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00A170C (TcpBeginTcbRcvWndTuning.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0137DC4 (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     TcpBwAbortAllInboundEstimation @ 0x1C012D65C (TcpBwAbortAllInboundEstimation.c)
 *     WPP_SF_qDd @ 0x1C018ED7C (WPP_SF_qDd_ea_1C018ED7C.c)
 */

__int64 __fastcall TcpBwStopInboundEstimation(__int64 a1, char a2)
{
  int v2; // r9d
  __int64 result; // rax

  v2 = 0;
  if ( a2 )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 44LL) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LOBYTE(v2) = a2 != 0;
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      27LL,
      &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 40LL),
      v2);
  }
  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 40LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpBwAbortAllInboundEstimation(a1);
  return result;
}
