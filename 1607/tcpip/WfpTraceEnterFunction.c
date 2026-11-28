/*
 * XREFs of WfpTraceEnterFunction @ 0x1C019784C
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C017A0CC (IPSecResponderNegotiateSa.c)
 *     IPSecNegotiateSa @ 0x1C020E8C8 (IPSecNegotiateSa.c)
 *     IPSecRekeyInboundSa @ 0x1C020E9B8 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C020EC58 (IPSecRekeyOutboundSa.c)
 *     IPSecRekeySa @ 0x1C020EF34 (IPSecRekeySa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02123EC (IPSecAddOutboundSaHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0212860 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C02129DC (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0212CF0 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     WPP_SF_s @ 0x1C01587B4 (WPP_SF_s_ea_1C01587B4.c)
 */

TraceLoggingHProvider *__fastcall WfpTraceEnterFunction(__int64 a1)
{
  TraceLoggingHProvider *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return (TraceLoggingHProvider *)WPP_SF_s(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      10LL,
                                      &WPP_86c38994b61e3fa08c6f0e84acd45d82_Traceguids,
                                      a1);
  }
  return result;
}
