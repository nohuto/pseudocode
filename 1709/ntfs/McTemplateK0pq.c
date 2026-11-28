/*
 * XREFs of McTemplateK0pq @ 0x1C003D800
 * Callers:
 *     TxfThawRmsWorker @ 0x1C0001400 (TxfThawRmsWorker.c)
 *     NtfsAddToNewThread @ 0x1C0001AB4 (NtfsAddToNewThread.c)
 *     NtfsAddScbToFspClose @ 0x1C0001BFC (NtfsAddScbToFspClose.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005558 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C0006190 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000C830 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0015010 (NtfsAddNtfsMcbEntry.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C00201F4 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0023940 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsQueueClose @ 0x1C00253D0 (NtfsQueueClose.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0025DE8 (NtfsAddToWorkqueInternal.c)
 *     NtfsFlushCompletionRoutine @ 0x1C00262C0 (NtfsFlushCompletionRoutine.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C0027C30 (TxfDelayedWorkItemRoutine.c)
 *     NtfsVolumeCheckpointDpc @ 0x1C00281B0 (NtfsVolumeCheckpointDpc.c)
 *     NtfsUsnTimeOutDpc @ 0x1C0029B80 (NtfsUsnTimeOutDpc.c)
 *     NtfsSpotVerifyTimerDpcRoutine @ 0x1C003DB50 (NtfsSpotVerifyTimerDpcRoutine.c)
 *     NtfsPostHotFix @ 0x1C004021C (NtfsPostHotFix.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C00436F8 (TxfQueueRmRestartWorkItem.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0044CD0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsPostRepairRequest @ 0x1C0048134 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C00486C0 (NtfsProcessRepairQueue.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C004C800 (TxfRmRestartWorkItemRoutine.c)
 *     TxfAdvanceBaseLsnRequiredNotification @ 0x1C00524D0 (TxfAdvanceBaseLsnRequiredNotification.c)
 *     NtfsCommonDeviceControl @ 0x1C00A5390 (NtfsCommonDeviceControl.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsFspCloseInternal @ 0x1C012A1EC (NtfsFspCloseInternal.c)
 *     NtfsSpecialDispatch @ 0x1C01324A0 (NtfsSpecialDispatch.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0140BA0 (NtfsCheckpointAllVolumes.c)
 *     TxfCriticalRmWorkItem @ 0x1C01478A0 (TxfCriticalRmWorkItem.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0151F30 (NtfsCheckUsnTimeOut.c)
 *     NtfsPostSpecial @ 0x1C0152A8C (NtfsPostSpecial.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01BAF60 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 * Callees:
 *     McGenEventWriteKM @ 0x1C000DCAC (McGenEventWriteKM.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+48h] [rbp-30h]
  int v6; // [rsp+4Ch] [rbp-2Ch]
  va_list v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  __int64 v10; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy((va_list)&v4[2], va);
  v6 = 0;
  v5 = 8;
  va_copy(v7, va1);
  v9 = 0;
  v8 = 4;
  return McGenEventWriteKM(a1, a2, a3, 3u, (_EVENT_DATA_DESCRIPTOR *)v4);
}
