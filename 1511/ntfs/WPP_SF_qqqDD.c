/*
 * XREFs of WPP_SF_qqqDD @ 0x1C003F55C
 * Callers:
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cc3cfdbf6729e5202444b7fa3b988c18_Traceguids);
}
