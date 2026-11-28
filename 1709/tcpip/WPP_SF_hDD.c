/*
 * XREFs of WPP_SF_hDD @ 0x1C013DF3C
 * Callers:
 *     RawCreateEndpoint @ 0x1C009C68C (RawCreateEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_hDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a65462032b4638a8b01df15c754b5a3d_Traceguids);
}
