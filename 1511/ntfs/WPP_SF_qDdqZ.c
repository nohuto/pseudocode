/*
 * XREFs of WPP_SF_qDdqZ @ 0x1C003DCA0
 * Callers:
 *     NtfsInsertHashEntry @ 0x1C00C03EC (NtfsInsertHashEntry.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDdqZ(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_40cbbe6e151cf71f8958572582594fb1_Traceguids);
}
