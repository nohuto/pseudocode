/*
 * XREFs of WPP_SF_lDDd @ 0x1C01AF06C
 * Callers:
 *     RssUpdateAdapter @ 0x1C024131C (RssUpdateAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_lDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b5f4c6a636223560a9115b7f2739a156_Traceguids);
}
