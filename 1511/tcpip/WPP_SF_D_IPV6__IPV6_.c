/*
 * XREFs of WPP_SF_D_IPV6__IPV6_ @ 0x1C015E430
 * Callers:
 *     IppRedirectPath @ 0x1C015DD30 (IppRedirectPath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV6__IPV6_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_f83de9aaea4d012161d9b6f2cc3610b5_Traceguids);
}
