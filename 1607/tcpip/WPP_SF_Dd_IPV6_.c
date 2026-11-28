/*
 * XREFs of WPP_SF_Dd_IPV6_ @ 0x1C0165AEC
 * Callers:
 *     IppLeaveGroupAtFl @ 0x1C00973D0 (IppLeaveGroupAtFl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Dd_IPV6_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a5033140463a31622dcc179ae44bdba6_Traceguids);
}
