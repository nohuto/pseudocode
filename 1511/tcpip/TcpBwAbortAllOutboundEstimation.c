/*
 * XREFs of TcpBwAbortAllOutboundEstimation @ 0x1C00B86C8
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C006C930 (TcpBwManageTrackedData.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00B8664 (TcpBwStopOutboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 */

TraceLoggingHProvider *__fastcall TcpBwAbortAllOutboundEstimation(__int64 a1)
{
  TraceLoggingHProvider *result; // rax

  *(_WORD *)(a1 + 552) &= ~0x80u;
  TcpUpdateTcbEstats(a1);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (TraceLoggingHProvider *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (TraceLoggingHProvider *)WPP_SF_q(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        18LL,
                                        &WPP_937e61962a99b0354707618441e6cb45_Traceguids,
                                        a1);
  }
  return result;
}
