/*
 * XREFs of WPP_SF_iq @ 0x1C018BFDC
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C022E9E4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ede92b3263f936b9afe3b5612085cc20_Traceguids);
}
