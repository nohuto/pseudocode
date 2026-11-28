/*
 * XREFs of WPP_SF_qqqD @ 0x1C004C4A8
 * Callers:
 *     NtOfsPostNewLength @ 0x1C00D7398 (NtOfsPostNewLength.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_1c8970e021df4aea25d3da1b96f5e940_Traceguids);
}
