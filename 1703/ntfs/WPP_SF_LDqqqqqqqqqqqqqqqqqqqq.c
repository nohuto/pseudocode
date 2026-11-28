/*
 * XREFs of WPP_SF_LDqqqqqqqqqqqqqqqqqqqq @ 0x1C0041B0C
 * Callers:
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_LDqqqqqqqqqqqqqqqqqqqq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_18674333b73935de60a1796a1d052cbd_Traceguids);
}
