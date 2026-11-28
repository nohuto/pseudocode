/*
 * XREFs of NtfsSetIrpContextVcb @ 0x1C0005C8C
 * Callers:
 *     NtfsAddScbToFspClose @ 0x1C00057FC (NtfsAddScbToFspClose.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     TxfThawRmsWorker @ 0x1C0025800 (TxfThawRmsWorker.c)
 *     NtfsPostHotFix @ 0x1C003B42C (NtfsPostHotFix.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C003BA30 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003D014 (NtfsVerifyVolumeRequest.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00975E4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFastUnlockSingle @ 0x1C00A5E50 (NtfsFastUnlockSingle.c)
 *     NtfsFastLock @ 0x1C00A60B0 (NtfsFastLock.c)
 *     NtfsMdlReadA @ 0x1C00A6400 (NtfsMdlReadA.c)
 *     NtfsForEachVcb @ 0x1C00A6E3C (NtfsForEachVcb.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0105740 (NtfsPrepareMdlWriteA.c)
 *     NtfsInitializeDevice @ 0x1C0108820 (NtfsInitializeDevice.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C010F9A4 (TxfInitializeVolume.c)
 *     NtfsPostSpecial @ 0x1C0124F60 (NtfsPostSpecial.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C012FB3C (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C012FD50 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C01305D0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C01307F8 (TxfScavengeTxfIds.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C013120C (TxfCreateIrpContextForRecovery.c)
 *     TxfFlushToLsn @ 0x1C0131274 (TxfFlushToLsn.c)
 *     TxfTransMgrPrepareCommit @ 0x1C013370C (TxfTransMgrPrepareCommit.c)
 *     NtfsFastUnlockAll @ 0x1C01ACC00 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01ACE70 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C01AD0E4 (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01AD720 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01B5BD0 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01BAE28 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C01BE8E4 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C7634 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01D124C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C01E2954 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C01E4DA8 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01E6104 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetIrpContextVcb(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 && (*(_DWORD *)(a2 + 24) & 0x20000) != 0 )
    *(_DWORD *)(a1 + 12) |= 0x100000u;
  else
    *(_DWORD *)(a1 + 12) &= ~0x100000u;
}
