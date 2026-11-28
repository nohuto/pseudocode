/*
 * XREFs of WfpTraceEnterFunction @ 0x1C01652CC
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C018E82C (IPSecResponderNegotiateSa.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C018EDDC (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecNegotiateSa @ 0x1C0236C48 (IPSecNegotiateSa.c)
 *     IPSecRekeyInboundSa @ 0x1C0236D40 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C0237028 (IPSecRekeyOutboundSa.c)
 *     IPSecRekeySa @ 0x1C0237340 (IPSecRekeySa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C023AAF4 (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C023ADAC (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C023AE8C (IPSecNotifyStatusHndlr.c)
 *     IPSecQueryGlobalStatisticsHndlr @ 0x1C023AF4C (IPSecQueryGlobalStatisticsHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C023B038 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C023B1C8 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C023B558 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C023B7F0 (IPSecUpdateSaInfoHndlr.c)
 *     IPsecQueryOffloadDone @ 0x1C023B940 (IPsecQueryOffloadDone.c)
 * Callees:
 *     WPP_SF_s @ 0x1C0165268 (WPP_SF_s_ea_1C0165268.c)
 */

PDEVICE_OBJECT *__fastcall WfpTraceEnterFunction(const char *a1)
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_s(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0xAu,
                               (__int64)&WPP_86c38994b61e3fa08c6f0e84acd45d82_Traceguids,
                               a1);
  }
  return result;
}
