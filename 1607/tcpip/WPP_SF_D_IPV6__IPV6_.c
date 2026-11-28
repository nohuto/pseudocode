/*
 * XREFs of WPP_SF_D_IPV6__IPV6_ @ 0x1C016AA0C
 * Callers:
 *     IppRedirectPath @ 0x1C016A290 (IppRedirectPath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV6__IPV6_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_10153698691c355e594214d24fdc1f08_Traceguids);
}
