/*
 * XREFs of WPP_SF_qqqxq @ 0x1C003500C
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqxq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_f18d867f1940391c71ced2ca62636351_Traceguids);
}
