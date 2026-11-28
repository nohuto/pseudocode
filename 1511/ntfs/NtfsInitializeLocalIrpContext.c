/*
 * XREFs of NtfsInitializeLocalIrpContext @ 0x1C000E720
 * Callers:
 *     TxfThawRmsWorker @ 0x1C0025800 (TxfThawRmsWorker.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C003BA30 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0092F90 (NtfsCheckpointAllVolumes.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00975E4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00A66A0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdCleanup @ 0x1C00CC2D0 (NtfsFsdCleanup.c)
 *     NtfsNetworkOpenCreate @ 0x1C0101210 (NtfsNetworkOpenCreate.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0105D40 (NtfsCheckUsnTimeOut.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C012FB3C (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C012FD50 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C01305D0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C01307F8 (TxfScavengeTxfIds.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C013120C (TxfCreateIrpContextForRecovery.c)
 *     TxfFlushToLsn @ 0x1C0131274 (TxfFlushToLsn.c)
 *     TxfTransMgrPrepareCommit @ 0x1C013370C (TxfTransMgrPrepareCommit.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0191E00 (NtfsSpotVerifyExpiry.c)
 *     NtfsCleanCheckpoint @ 0x1C01AD0E4 (NtfsCleanCheckpoint.c)
 *     NtfsRepairItem @ 0x1C01BE8E4 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C01C55F0 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C7634 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01D124C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C01E2954 (TxfRollbackToSavepoint.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01E6104 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 */

__int64 __fastcall NtfsInitializeLocalIrpContext(__int64 a1, _WORD *a2)
{
  __int64 result; // rax
  _WORD *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  result = NtfsInitializeIrpContext(a1, 1, 0, (void **)&v3);
  if ( !(_DWORD)result )
    v3[1] = 560;
  return result;
}
