/*
 * XREFs of WPP_SF_qqqqx @ 0x1C0046398
 * Callers:
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqqx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5a0d2e27ec33391caa6bf0ae49219570_Traceguids);
}
