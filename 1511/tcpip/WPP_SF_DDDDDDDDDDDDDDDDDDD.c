/*
 * XREFs of WPP_SF_DDDDDDDDDDDDDDDDDDD @ 0x1C016D864
 * Callers:
 *     IPSecTraceCapabilitiesV1 @ 0x1C0091194 (IPSecTraceCapabilitiesV1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDDDDDDDDDDDDDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e6b1704b5ac980b11fa66253cbcff3fb_Traceguids);
}
