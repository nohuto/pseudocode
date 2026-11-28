/*
 * XREFs of WPP_SF_Dd_IPV6_ @ 0x1C01760B0
 * Callers:
 *     IppLeaveGroupAtFl @ 0x1C009B7A0 (IppLeaveGroupAtFl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Dd_IPV6_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4ae680a5a83031b75e147b31e69b3fcc_Traceguids);
}
