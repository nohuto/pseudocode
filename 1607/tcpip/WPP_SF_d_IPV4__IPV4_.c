/*
 * XREFs of WPP_SF_d_IPV4__IPV4_ @ 0x1C0167110
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C004BFC0 (IppDeliverListToProtocol.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_d_IPV4__IPV4_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_dc17340b51bf32c6a83694ed8785d713_Traceguids);
}
