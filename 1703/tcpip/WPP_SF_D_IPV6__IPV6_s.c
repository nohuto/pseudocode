/*
 * XREFs of WPP_SF_D_IPV6__IPV6_s @ 0x1C01751D4
 * Callers:
 *     IppMulticastForwardingTrace @ 0x1C017491C (IppMulticastForwardingTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV6__IPV6_s(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cefba04de5943846cb6720ac9e803909_Traceguids);
}
