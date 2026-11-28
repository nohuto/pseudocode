/*
 * XREFs of WPP_SF_xxxx @ 0x1C00345C4
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_xxxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cb6f20781096388ef60900e90788b5c4_Traceguids);
}
