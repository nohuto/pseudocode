/*
 * XREFs of WPP_SF_d_IPV4__IPV4_ @ 0x1C017739C
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C007D314 (IppDeliverListToProtocol.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_d_IPV4__IPV4_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_1256829c491a3e0abd4679767965c1e6_Traceguids);
}
