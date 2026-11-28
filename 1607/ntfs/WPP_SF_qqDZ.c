/*
 * XREFs of WPP_SF_qqDZ @ 0x1C003C37C
 * Callers:
 *     NtfsEnumOnMountToDeleteWorker @ 0x1C0146050 (NtfsEnumOnMountToDeleteWorker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqDZ(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids);
}
