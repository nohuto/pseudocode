/*
 * XREFs of NtfsInitializeLocalIrpContext @ 0x1C000B780
 * Callers:
 *     TxfThawRmsWorker @ 0x1C0001400 (TxfThawRmsWorker.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002D0F0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0041350 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00CEF40 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdCleanup @ 0x1C00D1280 (NtfsFsdCleanup.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111FD4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCommonQueryOpen @ 0x1C013D0B8 (NtfsCommonQueryOpen.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0140BA0 (NtfsCheckpointAllVolumes.c)
 *     TxfFlushToLsn @ 0x1C0146868 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0146CEC (TxfCreateIrpContextForRecovery.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0146DE4 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C0146FF8 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C01478A0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C0147AC8 (TxfScavengeTxfIds.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0151F30 (NtfsCheckUsnTimeOut.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0166030 (TxfTransMgrPrepareCommit.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01BAF60 (NtfsSpotVerifyExpiry.c)
 *     NtfsCleanCheckpoint @ 0x1C01DB268 (NtfsCleanCheckpoint.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C01DB9C0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C01F2D70 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01F57C4 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0200198 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C0212330 (TxfRollbackToSavepoint.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0215F94 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 */

__int64 __fastcall NtfsInitializeLocalIrpContext(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  LOBYTE(a2) = 1;
  result = NtfsInitializeIrpContext(a1, a2, 0LL, &v3);
  if ( !(_DWORD)result )
    *(_WORD *)(v3 + 2) = 560;
  return result;
}
