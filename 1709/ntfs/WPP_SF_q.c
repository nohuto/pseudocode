/*
 * XREFs of WPP_SF_q @ 0x1C003CE24
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005558 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000C830 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C00168F0 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0016A74 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0016D34 (NtfsSendUnusedClustersHint.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0023940 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsAsyncSendUnusedClustersHintCompletionRoutine @ 0x1C0029310 (NtfsAsyncSendUnusedClustersHintCompletionRoutine.c)
 *     NtfsAreClustersDangling @ 0x1C0029E20 (NtfsAreClustersDangling.c)
 *     NtfsPostHotFix @ 0x1C004021C (NtfsPostHotFix.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00A5114 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsDeallocateClusters @ 0x1C010EE4C (NtfsDeallocateClusters.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C013519C (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsZeroDataInCache @ 0x1C01B1050 (NtfsZeroDataInCache.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01BCDE4 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01F32CC (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_q(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           0LL);
}
