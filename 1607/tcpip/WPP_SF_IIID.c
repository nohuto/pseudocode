/*
 * XREFs of WPP_SF_IIID @ 0x1C0161F6C
 * Callers:
 *     IppFillPathInformation @ 0x1C0059C80 (IppFillPathInformation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e51a97feb34f3539fc1a5ce9d26bb4cc_Traceguids);
}
