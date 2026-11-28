/*
 * XREFs of WPP_SF_DDddddddddddd @ 0x1C017A880
 * Callers:
 *     IPSecTraceCapabilitiesV2 @ 0x1C00AE1F4 (IPSecTraceCapabilitiesV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDddddddddddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c410b7d6d59035100131b4b25a0c0756_Traceguids);
}
