/*
 * XREFs of WPP_SF_D_IPV4__IPV4_ @ 0x1C016FF88
 * Callers:
 *     IppRedirectPath @ 0x1C016F5EC (IppRedirectPath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV4__IPV4_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4e4282bb97963ebb8b9f34e32c17c413_Traceguids);
}
