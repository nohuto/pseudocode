/*
 * XREFs of Template_pq @ 0x1C00381AC
 * Callers:
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C0005230 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsQueueClose @ 0x1C000593C (NtfsQueueClose.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000DC00 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000FEA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00182F0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019ED0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsAddToWorkqueInternal @ 0x1C001E86C (NtfsAddToWorkqueInternal.c)
 *     NtfsFlushCompletionRoutine @ 0x1C001F860 (NtfsFlushCompletionRoutine.c)
 *     NtfsVolumeCheckpointDpc @ 0x1C0020330 (NtfsVolumeCheckpointDpc.c)
 *     NtfsUsnTimeOutDpc @ 0x1C0021130 (NtfsUsnTimeOutDpc.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0024A2C (TxfQueueDelayedRmWorkItem.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C0025290 (TxfDelayedWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C0025800 (TxfThawRmsWorker.c)
 *     NtfsAddToNewThread @ 0x1C002875C (NtfsAddToNewThread.c)
 *     NtfsSpotVerifyTimerDpcRoutine @ 0x1C00384D0 (NtfsSpotVerifyTimerDpcRoutine.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsPostHotFix @ 0x1C003B42C (NtfsPostHotFix.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C003D3B4 (TxfQueueRmRestartWorkItem.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C003E2A0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsPostRepairRequest @ 0x1C0041D58 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C00422F0 (NtfsProcessRepairQueue.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C0045B70 (TxfRmRestartWorkItemRoutine.c)
 *     TxfAdvanceBaseLsnRequiredNotification @ 0x1C004B4D0 (TxfAdvanceBaseLsnRequiredNotification.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0092F90 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsFspCloseInternal @ 0x1C01002FC (NtfsFspCloseInternal.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0105D40 (NtfsCheckUsnTimeOut.c)
 *     NtfsSpecialDispatch @ 0x1C01223D0 (NtfsSpecialDispatch.c)
 *     NtfsPostSpecial @ 0x1C0124F60 (NtfsPostSpecial.c)
 *     TxfCriticalRmWorkItem @ 0x1C01305D0 (TxfCriticalRmWorkItem.c)
 *     NtfsCommonDeviceControl @ 0x1C0131A70 (NtfsCommonDeviceControl.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0191E00 (NtfsSpotVerifyExpiry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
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
