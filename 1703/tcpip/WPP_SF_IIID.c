/*
 * XREFs of WPP_SF_IIID @ 0x1C0164938
 * Callers:
 *     IppFillPathInformation @ 0x1C0040DA0 (IppFillPathInformation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3c7942c7ae9938ecf23fe8733f21c044_Traceguids);
}
