/*
 * XREFs of WPP_SF_qqqxxq @ 0x1C003C95C
 * Callers:
 *     NtfsMergeFileRecords2 @ 0x1C016A140 (NtfsMergeFileRecords2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqxxq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_fc36abb113bd3c055e979e6f2dc8d07b_Traceguids);
}
