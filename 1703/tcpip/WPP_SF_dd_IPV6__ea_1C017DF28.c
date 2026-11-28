/*
 * XREFs of WPP_SF_dd_IPV6_ @ 0x1C017DF28
 * Callers:
 *     IPSecLogWfpValue @ 0x1C0217D30 (IPSecLogWfpValue.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dd_IPV6_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4b112f74e409318532c35a4f09903630_Traceguids);
}
