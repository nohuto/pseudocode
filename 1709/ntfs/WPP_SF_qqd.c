/*
 * XREFs of WPP_SF_qqd @ 0x1C0043F64
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x1C0150A64 (NtfsIsBootSectorNtfs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids);
}
