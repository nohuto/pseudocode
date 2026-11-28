/*
 * XREFs of WPP_SF_LDqqqqqqqqqqqqqqqqqqqq @ 0x1C00285A4
 * Callers:
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_LDqqqqqqqqqqqqqqqqqqqq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cc3cfdbf6729e5202444b7fa3b988c18_Traceguids);
}
