/*
 * XREFs of WPP_SF_hDDD @ 0x1C0136F8C
 * Callers:
 *     RawCreateEndpoint @ 0x1C00A9B8C (RawCreateEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_hDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4011f44ce7823fa7a30509e50c9f343a_Traceguids);
}
