/*
 * XREFs of WPP_SF_q @ 0x1C003901C
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0002C50 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C000353C (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsSendUnusedClustersHint @ 0x1C00046F0 (NtfsSendUnusedClustersHint.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000A5F0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001214C (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C00131CC (NtfsUnloadNtfsMcbRange.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsAsyncSendUnusedClustersHintCompletionRoutine @ 0x1C0022580 (NtfsAsyncSendUnusedClustersHintCompletionRoutine.c)
 *     NtfsPostHotFix @ 0x1C003C1B4 (NtfsPostHotFix.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003FDC8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C009CE1C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00AB214 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsDeallocateClusters @ 0x1C00D55E0 (NtfsDeallocateClusters.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C0133458 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01AA1B8 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01E1434 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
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
