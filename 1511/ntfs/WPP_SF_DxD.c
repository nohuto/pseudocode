/*
 * XREFs of WPP_SF_DxD @ 0x1C003D4F4
 * Callers:
 *     NtfsScrubData @ 0x1C01A35EC (NtfsScrubData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DxD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids);
}
