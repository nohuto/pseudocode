/*
 * XREFs of WfpTraceEnterFunction @ 0x1C0187FA8
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C016D240 (IPSecResponderNegotiateSa.c)
 *     IPSecNegotiateSa @ 0x1C01FD788 (IPSecNegotiateSa.c)
 *     IPSecRekeyInboundSa @ 0x1C01FD878 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C01FDB1C (IPSecRekeyOutboundSa.c)
 *     IPSecRekeySa @ 0x1C01FDE00 (IPSecRekeySa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02012BC (IPSecAddOutboundSaHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0201730 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C02018AC (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0201BC4 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     WPP_SF_s @ 0x1C014E894 (WPP_SF_s_ea_1C014E894.c)
 */

TraceLoggingHProvider *__fastcall WfpTraceEnterFunction(const char *a1)
{
  TraceLoggingHProvider *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return (TraceLoggingHProvider *)WPP_SF_s(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0xAu,
                                      (__int64)&WPP_6938424cc90e097558a8f6d3c8707ee9_Traceguids,
                                      a1);
  }
  return result;
}
