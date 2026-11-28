/*
 * XREFs of NtfsInitializeLocalIrpContext @ 0x1C000CB6C
 * Callers:
 *     NtfsFlushLsnStreamsWorker @ 0x1C00399C0 (NtfsFlushLsnStreamsWorker.c)
 *     TxfThawRmsWorker @ 0x1C0047A50 (TxfThawRmsWorker.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00C5890 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdCleanup @ 0x1C00C7230 (NtfsFsdCleanup.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0101B3C (NtfsGetPurgeKernelEAState.c)
 *     NtfsNetworkOpenCreate @ 0x1C010B2B0 (NtfsNetworkOpenCreate.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0111230 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckUsnTimeOut @ 0x1C01169B0 (NtfsCheckUsnTimeOut.c)
 *     TxfFlushToLsn @ 0x1C01401F4 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01405E0 (TxfCreateIrpContextForRecovery.c)
 *     TxfDeleteLinks @ 0x1C0140648 (TxfDeleteLinks.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C014100C (TxfProcessDeferredAbortQueue.c)
 *     TxfScavengeTxfIds @ 0x1C014121C (TxfScavengeTxfIds.c)
 *     TxfCriticalRmWorkItem @ 0x1C0141A40 (TxfCriticalRmWorkItem.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0189460 (NtfsSpotVerifyExpiry.c)
 *     NtfsCleanCheckpoint @ 0x1C01A9038 (NtfsCleanCheckpoint.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C01A98A0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C01BCF48 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C01C4030 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C8074 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01DF17C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C01F3328 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01F719C (TxfTransMgrPrepareCommit.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01F88C0 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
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
