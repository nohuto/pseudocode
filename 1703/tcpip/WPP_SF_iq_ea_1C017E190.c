/*
 * XREFs of WPP_SF_iq @ 0x1C017E190
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0218B10 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4b112f74e409318532c35a4f09903630_Traceguids);
}
