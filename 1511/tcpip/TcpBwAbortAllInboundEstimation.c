/*
 * XREFs of TcpBwAbortAllInboundEstimation @ 0x1C00B7C24
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C006C930 (TcpBwManageTrackedData.c)
 *     TcpBwStopInboundEstimation @ 0x1C00B7BC0 (TcpBwStopInboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0126124 (TcpEndTcbRcvWndTuning.c)
 */

__int64 __fastcall TcpBwAbortAllInboundEstimation(__int64 a1)
{
  __int64 result; // rax

  *(_WORD *)(a1 + 552) &= ~0x100u;
  TcpUpdateTcbEstats(a1);
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
      result = WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a1);
  }
  if ( (*(_WORD *)(a1 + 552) & 0x200) != 0 )
    return TcpEndTcbRcvWndTuning(a1);
  return result;
}
