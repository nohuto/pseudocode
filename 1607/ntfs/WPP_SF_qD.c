/*
 * XREFs of WPP_SF_qD @ 0x1C00355FC
 * Callers:
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C00051E8 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0010280 (NtfsAddNtfsMcbEntry.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019878 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsAbortTransaction @ 0x1C0097F18 (NtfsAbortTransaction.c)
 *     NtfsDeallocateClusters @ 0x1C00A78F0 (NtfsDeallocateClusters.c)
 *     NtfsCheckForTrimThrottling @ 0x1C00A86A4 (NtfsCheckForTrimThrottling.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ABBC4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsAllocateClustersPriv @ 0x1C00E4F54 (NtfsAllocateClustersPriv.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C018B408 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsRepairCopiesInternal @ 0x1C019D388 (NtfsRepairCopiesInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C019E1E4 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubDsmAction @ 0x1C01A00B4 (NtfsScrubDsmAction.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsSetShortNameBehavior @ 0x1C01A2F04 (NtfsSetShortNameBehavior.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01C4568 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           4LL,
           0LL);
}
