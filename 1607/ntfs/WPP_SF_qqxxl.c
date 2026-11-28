/*
 * XREFs of WPP_SF_qqxxl @ 0x1C003E05C
 * Callers:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005398 (NtfsUnloadNtfsMcbRange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqxxl(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_63ede426537f389b855e73624dee5517_Traceguids);
}
