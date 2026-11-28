/*
 * XREFs of WPP_SF_lDDd @ 0x1C0194BEC
 * Callers:
 *     RssUpdateAdapter @ 0x1C02185C0 (RssUpdateAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_lDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b5f4c6a636223560a9115b7f2739a156_Traceguids);
}
