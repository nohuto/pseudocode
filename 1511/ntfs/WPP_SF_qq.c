/*
 * XREFs of WPP_SF_qq @ 0x1C0038718
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C0004870 (NtfsSendUnusedClustersHint.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00182F0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C001A2B4 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsFlushCompletionRoutine @ 0x1C001F860 (NtfsFlushCompletionRoutine.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ADACC (NtfsFreeRecentlyDeallocated.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00FE3BC (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00FE540 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsRepairCopies @ 0x1C01A1ECC (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C01A2780 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C01A35EC (NtfsScrubData.c)
 *     NtfsScrubDataInternal @ 0x1C01A47B8 (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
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
