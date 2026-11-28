/*
 * XREFs of WPP_SF_xxxxx @ 0x1C00359E0
 * Callers:
 *     NtfsSetTPMap @ 0x1C017D2F0 (NtfsSetTPMap.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_xxxxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_92327365ce0136e71695bc95a79bbed6_Traceguids);
}
