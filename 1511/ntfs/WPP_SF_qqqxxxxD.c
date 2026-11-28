/*
 * XREFs of WPP_SF_qqqxxxxD @ 0x1C0037AD4
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqxxxxD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_33f72600e8346c30d4bd5d0a113baf1c_Traceguids);
}
