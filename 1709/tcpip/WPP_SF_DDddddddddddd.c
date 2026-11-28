/*
 * XREFs of WPP_SF_DDddddddddddd @ 0x1C018F220
 * Callers:
 *     IPSecTraceCapabilitiesV2 @ 0x1C00A2270 (IPSecTraceCapabilitiesV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDddddddddddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c410b7d6d59035100131b4b25a0c0756_Traceguids);
}
