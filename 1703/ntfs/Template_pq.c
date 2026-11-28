/*
 * XREFs of Template_pq @ 0x1C0039A5C
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0002C50 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C000353C (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C00052C0 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsQueueClose @ 0x1C0007728 (NtfsQueueClose.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000A5F0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0011480 (NtfsAddNtfsMcbEntry.c)
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsAddToWorkqueInternal @ 0x1C00208C4 (NtfsAddToWorkqueInternal.c)
 *     NtfsFlushCompletionRoutine @ 0x1C0021010 (NtfsFlushCompletionRoutine.c)
 *     NtfsVolumeCheckpointDpc @ 0x1C0022310 (NtfsVolumeCheckpointDpc.c)
 *     NtfsUsnTimeOutDpc @ 0x1C0022E50 (NtfsUsnTimeOutDpc.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C00255B0 (TxfDelayedWorkItemRoutine.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002694C (TxfQueueDelayedRmWorkItem.c)
 *     NtfsSpotVerifyTimerDpcRoutine @ 0x1C0039D80 (NtfsSpotVerifyTimerDpcRoutine.c)
 *     NtfsPostHotFix @ 0x1C003C1B4 (NtfsPostHotFix.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C003EDFC (TxfQueueRmRestartWorkItem.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0040760 (NtfsMcbCleanupLruQueue.c)
 *     NtfsPostRepairRequest @ 0x1C0044700 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C0044CA0 (NtfsProcessRepairQueue.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C00491A0 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C0049490 (TxfThawRmsWorker.c)
 *     TxfAdvanceBaseLsnRequiredNotification @ 0x1C004F010 (TxfAdvanceBaseLsnRequiredNotification.c)
 *     NtfsAddToNewThread @ 0x1C00509B0 (NtfsAddToNewThread.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsFspCloseInternal @ 0x1C010D664 (NtfsFspCloseInternal.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0113900 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckUsnTimeOut @ 0x1C011B260 (NtfsCheckUsnTimeOut.c)
 *     NtfsSpecialDispatch @ 0x1C011E210 (NtfsSpecialDispatch.c)
 *     TxfCriticalRmWorkItem @ 0x1C01378B0 (TxfCriticalRmWorkItem.c)
 *     NtfsPostSpecial @ 0x1C013CAB8 (NtfsPostSpecial.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01A8440 (NtfsSpotVerifyExpiry.c)
 *     NtfsCommonDeviceControl @ 0x1C01AA3AC (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

NTSTATUS Template_pq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  va_list v4; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-30h]
  int v6; // [rsp+3Ch] [rbp-2Ch]
  va_list v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]
  __int64 v10; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy(v4, va);
  v6 = 0;
  v5 = 8;
  va_copy(v7, va1);
  v9 = 0;
  v8 = 4;
  return EtwWrite(Microsoft_Windows_NtfsHandle, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)&v4);
}
