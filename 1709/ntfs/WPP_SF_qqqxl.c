/*
 * XREFs of WPP_SF_qqqxl @ 0x1C003D034
 * Callers:
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C001633C (NtfsSetOrClearBitsUsingBaseMcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqxl(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_59724363cc3c38f1f4189f09669e1424_Traceguids);
}
