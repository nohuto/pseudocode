/*
 * XREFs of WPP_SF_dd_IPV6_ @ 0x1C018BD74
 * Callers:
 *     IPSecLogWfpValue @ 0x1C022D468 (IPSecLogWfpValue.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dd_IPV6_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ede92b3263f936b9afe3b5612085cc20_Traceguids);
}
