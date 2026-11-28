/*
 * XREFs of WPP_SF_D_IPV4__IPV4_ @ 0x1C017AF90
 * Callers:
 *     IppRedirectPath @ 0x1C017A58C (IppRedirectPath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV4__IPV4_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_80ea80c0c11833d72e5e20bf876366b3_Traceguids);
}
