/*
 * XREFs of WPP_SF_xxxxxxx @ 0x1C00444A0
 * Callers:
 *     NtfsQueryDirectAccessExtents @ 0x1C0041F24 (NtfsQueryDirectAccessExtents.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_xxxxxxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids);
}
