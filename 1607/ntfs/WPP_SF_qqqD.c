/*
 * XREFs of WPP_SF_qqqD @ 0x1C004F81C
 * Callers:
 *     NtOfsPostNewLength @ 0x1C00B14E8 (NtOfsPostNewLength.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0ab0c6561f6233daefb84dcdb1a3c6fa_Traceguids);
}
