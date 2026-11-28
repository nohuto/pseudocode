/*
 * XREFs of WPP_SF_qDl @ 0x1C00474A4
 * Callers:
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01E1434 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDl(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9d7b1998a3a53a65b2d4b2d8bd8d7608_Traceguids);
}
