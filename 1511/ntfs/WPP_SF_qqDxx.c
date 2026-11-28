/*
 * XREFs of WPP_SF_qqDxx @ 0x1C00387C0
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00182F0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqDxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids);
}
