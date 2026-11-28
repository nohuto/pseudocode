/*
 * XREFs of NtfsSetIrpContextVcb @ 0x1C00059AC
 * Callers:
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsPostHotFix @ 0x1C0038594 (NtfsPostHotFix.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00399C0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003B9D0 (NtfsVerifyVolumeRequest.c)
 *     TxfThawRmsWorker @ 0x1C0047A50 (TxfThawRmsWorker.c)
 *     NtfsForEachVcb @ 0x1C00AAEF8 (NtfsForEachVcb.c)
 *     NtfsMdlReadA @ 0x1C00AB290 (NtfsMdlReadA.c)
 *     NtfsFastUnlockSingle @ 0x1C00AB550 (NtfsFastUnlockSingle.c)
 *     NtfsFastLock @ 0x1C00AB7A0 (NtfsFastLock.c)
 *     NtfsAddScbToFspClose @ 0x1C00EFFC8 (NtfsAddScbToFspClose.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0101B3C (NtfsGetPurgeKernelEAState.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0116CD0 (NtfsPrepareMdlWriteA.c)
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsInitializeDevice @ 0x1C013AF6C (NtfsInitializeDevice.c)
 *     TxfFlushToLsn @ 0x1C01401F4 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01405E0 (TxfCreateIrpContextForRecovery.c)
 *     TxfDeleteLinks @ 0x1C0140648 (TxfDeleteLinks.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C014100C (TxfProcessDeferredAbortQueue.c)
 *     TxfScavengeTxfIds @ 0x1C014121C (TxfScavengeTxfIds.c)
 *     TxfCriticalRmWorkItem @ 0x1C0141A40 (TxfCriticalRmWorkItem.c)
 *     NtfsPostSpecial @ 0x1C0148150 (NtfsPostSpecial.c)
 *     NtfsFastUnlockAll @ 0x1C01A89D0 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01A8C40 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C01A9038 (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01A97C0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyAccessCheck @ 0x1C01B3F08 (NtfsNotifyAccessCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C01BCF48 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C8074 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01DF17C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C01F3328 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C01F6A2C (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01F719C (TxfTransMgrPrepareCommit.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01F88C0 (TxfTransSwitchLoggingMode.c)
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
