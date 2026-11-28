/*
 * XREFs of WPP_SF_iiDii @ 0x1C018DC04
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C023344C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iiDii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6dc1e8fd56c03ddf5decd577cf8ea44b_Traceguids);
}
