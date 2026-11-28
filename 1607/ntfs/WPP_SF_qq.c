/*
 * XREFs of WPP_SF_qq @ 0x1C00368F4
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C00059CC (NtfsSendUnusedClustersHint.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0019D70 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C001A584 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsFlushCompletionRoutine @ 0x1C0021090 (NtfsFlushCompletionRoutine.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C0095D70 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C0095E7C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ABBC4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsRepairCopies @ 0x1C019CAD4 (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C019D388 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C019E4B4 (NtfsScrubData.c)
 *     NtfsScrubDataInternal @ 0x1C019F69C (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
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
