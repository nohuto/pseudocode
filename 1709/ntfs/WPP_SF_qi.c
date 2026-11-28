/*
 * XREFs of WPP_SF_qi @ 0x1C0043D1C
 * Callers:
 *     NtfsScrubDataInternal @ 0x1C01D18A4 (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids);
}
