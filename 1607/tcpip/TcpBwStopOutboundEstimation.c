/*
 * XREFs of TcpBwStopOutboundEstimation @ 0x1C00C0EDC
 * Callers:
 *     TcpBwUpdateEre @ 0x1C0009208 (TcpBwUpdateEre.c)
 *     TcpSetTcbConnectionObject @ 0x1C0057CF0 (TcpSetTcbConnectionObject.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     TcpBwAbortAllOutboundEstimation @ 0x1C00C0F40 (TcpBwAbortAllOutboundEstimation.c)
 *     WPP_SF_qDD @ 0x1C017A4D8 (WPP_SF_qDD_ea_1C017A4D8.c)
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
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      25LL,
      &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids,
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
