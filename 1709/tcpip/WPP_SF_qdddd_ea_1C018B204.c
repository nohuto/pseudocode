/*
 * XREFs of WPP_SF_qdddd @ 0x1C018B204
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     IPsecCacheTLShimEpoch @ 0x1C018AB80 (IPsecCacheTLShimEpoch.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qdddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_677685bfc16d3569170e83a502282e0e_Traceguids);
}
