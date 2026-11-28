/*
 * XREFs of WPP_SF_IIID @ 0x1C016D5A8
 * Callers:
 *     IppFillPathInformation @ 0x1C0086544 (IppFillPathInformation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_649715ef1ca5307c3f6f9a89e8b75722_Traceguids);
}
