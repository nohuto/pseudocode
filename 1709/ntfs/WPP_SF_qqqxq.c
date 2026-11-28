/*
 * XREFs of WPP_SF_qqqxq @ 0x1C003C85C
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqxq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_fc36abb113bd3c055e979e6f2dc8d07b_Traceguids);
}
