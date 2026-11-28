/*
 * XREFs of NtfsSetIrpContextVcb @ 0x1C0007D9C
 * Callers:
 *     TxfThawRmsWorker @ 0x1C0001400 (TxfThawRmsWorker.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C000D9A8 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002D0F0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsPostHotFix @ 0x1C004021C (NtfsPostHotFix.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0041350 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsVerifyVolumeRequest @ 0x1C004343C (NtfsVerifyVolumeRequest.c)
 *     NtfsMdlReadA @ 0x1C00B25F0 (NtfsMdlReadA.c)
 *     NtfsForEachVcb @ 0x1C00B36C0 (NtfsForEachVcb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111FD4 (NtfsGetPurgeKernelEAState.c)
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     NtfsInitializeDevice @ 0x1C01348AC (NtfsInitializeDevice.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     TxfFlushToLsn @ 0x1C0146868 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0146CEC (TxfCreateIrpContextForRecovery.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0146DE4 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C0146FF8 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C01478A0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C0147AC8 (TxfScavengeTxfIds.c)
 *     NtfsPrepareMdlWriteA @ 0x1C014D0B0 (NtfsPrepareMdlWriteA.c)
 *     NtfsPostSpecial @ 0x1C0152A8C (NtfsPostSpecial.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0166030 (TxfTransMgrPrepareCommit.c)
 *     NtfsFastUnlockAll @ 0x1C01DAD80 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01DAFF0 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C01DB268 (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01DB8D0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01E3230 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01F57C4 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0200198 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C0212330 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C02147AC (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0215F94 (TxfTransSwitchLoggingMode.c)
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
