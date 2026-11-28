/*
 * XREFs of WPP_SF_iq @ 0x1C01783D0
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0204BD4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4be82b4008bd384d93a73960b5ef476d_Traceguids);
}
