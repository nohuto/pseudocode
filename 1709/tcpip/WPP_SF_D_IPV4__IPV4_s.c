/*
 * XREFs of WPP_SF_D_IPV4__IPV4_s @ 0x1C0180618
 * Callers:
 *     IppMulticastForwardingTrace @ 0x1C017FDD8 (IppMulticastForwardingTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV4__IPV4_s(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cefba04de5943846cb6720ac9e803909_Traceguids);
}
