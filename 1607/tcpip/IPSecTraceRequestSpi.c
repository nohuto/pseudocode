/*
 * XREFs of IPSecTraceRequestSpi @ 0x1C0212C98
 * Callers:
 *     IPSecResponderCreateSPIHndlr @ 0x1C02129DC (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 *     IPSecTraceFilter @ 0x1C0208498 (IPSecTraceFilter.c)
 */

TraceLoggingHProvider *__fastcall IPSecTraceRequestSpi(__int64 a1)
{
  TraceLoggingHProvider *result; // rax

  IPSecTraceFilter((_DWORD *)(a1 + 16));
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    return (TraceLoggingHProvider *)WPP_SF_q(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x16u,
                                      (__int64)&WPP_7e020853a5543bf19ac956879d6f0afa_Traceguids,
                                      *(_QWORD *)(a1 + 8));
  }
  return result;
}
