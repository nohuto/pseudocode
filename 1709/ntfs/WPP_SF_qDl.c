/*
 * XREFs of WPP_SF_qDl @ 0x1C004AF3C
 * Callers:
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01F32CC (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDl(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_609491477e8d36b784984cb1bb5667cb_Traceguids);
}
