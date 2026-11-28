/*
 * XREFs of TcpBwAbortAllOutboundEstimation @ 0x1C00C0F40
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C0008E80 (TcpBwManageTrackedData.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00C0EDC (TcpBwStopOutboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

TraceLoggingHProvider *__fastcall TcpBwAbortAllOutboundEstimation(__int64 a1)
{
  TraceLoggingHProvider *result; // rax

  *(_WORD *)(a1 + 560) &= ~0x80u;
  TcpUpdateTcbEstats(a1);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (TraceLoggingHProvider *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (TraceLoggingHProvider *)WPP_SF_q(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        18LL,
                                        &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids,
                                        a1);
  }
  return result;
}
