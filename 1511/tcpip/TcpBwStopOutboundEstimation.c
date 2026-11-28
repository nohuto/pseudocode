/*
 * XREFs of TcpBwStopOutboundEstimation @ 0x1C00B8664
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1C0029E2C (TcpSetTcbConnectionObject.c)
 *     TcpBwUpdateEre @ 0x1C006CCC0 (TcpBwUpdateEre.c)
 * Callees:
 *     TcpBwAbortAllOutboundEstimation @ 0x1C00B86C8 (TcpBwAbortAllOutboundEstimation.c)
 *     WPP_SF_qDd @ 0x1C016D6A0 (WPP_SF_qDd_ea_1C016D6A0.c)
 */

__int64 __fastcall TcpBwStopOutboundEstimation(__int64 a1, char a2)
{
  int v2; // r9d
  __int64 result; // rax

  v2 = 0;
  if ( a2 )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 44LL) = 0;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LOBYTE(v2) = a2 != 0;
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      25LL,
      &WPP_937e61962a99b0354707618441e6cb45_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 40LL),
      v2);
  }
  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 40LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpBwAbortAllOutboundEstimation(a1);
  return result;
}
