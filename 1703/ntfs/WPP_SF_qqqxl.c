/*
 * XREFs of WPP_SF_qqqxl @ 0x1C003922C
 * Callers:
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0012324 (NtfsSetOrClearBitsUsingBaseMcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqxl(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_1bb25bdf6bec3cb1550f184e0afde744_Traceguids);
}
