/*
 * XREFs of WPP_SF_qq @ 0x1C004404C
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0016D34 (NtfsSendUnusedClustersHint.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0023940 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsFlushCompletionRoutine @ 0x1C00262C0 (NtfsFlushCompletionRoutine.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C0029078 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00A5004 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00A5114 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsGetDeallocatedClusters @ 0x1C010F720 (NtfsGetDeallocatedClusters.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsIsBootSectorNtfs @ 0x1C0150A64 (NtfsIsBootSectorNtfs.c)
 *     NtfsRepairCopies @ 0x1C01CF028 (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CF8D8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C01D072C (NtfsScrubData.c)
 *     NtfsScrubDataInternal @ 0x1C01D18A4 (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qq(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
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
           8LL,
           0LL);
}
