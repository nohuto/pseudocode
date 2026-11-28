/*
 * XREFs of WPP_SF_qDqZ @ 0x1C003DD94
 * Callers:
 *     NtfsDeleteScb @ 0x1C00DCA90 (NtfsDeleteScb.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDqZ(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_40cbbe6e151cf71f8958572582594fb1_Traceguids);
}
