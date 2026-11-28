/*
 * XREFs of WPP_SF_iq @ 0x1C016B5FC
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C01F3AF4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c84a7f17386b3c8ee951d538cd7b1892_Traceguids);
}
