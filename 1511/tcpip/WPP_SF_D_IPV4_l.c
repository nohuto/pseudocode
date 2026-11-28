/*
 * XREFs of WPP_SF_D_IPV4_l @ 0x1C015A2E0
 * Callers:
 *     IppNotifyAddressChange @ 0x1C008913C (IppNotifyAddressChange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV4_l(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_40383801b7f4f5ad77a0870cc1669685_Traceguids);
}
