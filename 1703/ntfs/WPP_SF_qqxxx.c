/*
 * XREFs of WPP_SF_qqxxx @ 0x1C00411D8
 * Callers:
 *     NtfsAddNtfsMcbEntry @ 0x1C0011480 (NtfsAddNtfsMcbEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqxxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_63ede426537f389b855e73624dee5517_Traceguids);
}
