/*
 * XREFs of WPP_SF_qqqxl @ 0x1C0035804
 * Callers:
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C00051E8 (NtfsSetOrClearBitsUsingBaseMcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqxl(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_92327365ce0136e71695bc95a79bbed6_Traceguids);
}
