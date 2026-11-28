/*
 * XREFs of WPP_SF_qD @ 0x1C003E014
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005558 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0015010 (NtfsAddNtfsMcbEntry.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C001633C (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C00A6690 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsCheckForTrimThrottling @ 0x1C010C5E8 (NtfsCheckForTrimThrottling.c)
 *     NtfsDeallocateClusters @ 0x1C010EE4C (NtfsDeallocateClusters.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01BCDE4 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CF8D8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDsmAction @ 0x1C01D22B0 (NtfsScrubDsmAction.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C01D278C (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsSetShortNameBehavior @ 0x1C01D566C (NtfsSetShortNameBehavior.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01F32CC (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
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
