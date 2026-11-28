/*
 * XREFs of NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019878 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00399C0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFsdLockControl @ 0x1C003CCA0 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C0047A50 (TxfThawRmsWorker.c)
 *     NtfsFsdSetInformation @ 0x1C00A86D0 (NtfsFsdSetInformation.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B3A80 (NtfsFsdDirectoryControl.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00C5890 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdFileSystemControl @ 0x1C00C67A0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdCleanup @ 0x1C00C7230 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00C75A0 (NtfsFsdClose.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCreate @ 0x1C00C9A20 (NtfsFsdCreate.c)
 *     NtfsFsdDeviceControl @ 0x1C00FD2E0 (NtfsFsdDeviceControl.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0101B3C (NtfsGetPurgeKernelEAState.c)
 *     NtfsFspCloseInternal @ 0x1C010A3CC (NtfsFspCloseInternal.c)
 *     NtfsNetworkOpenCreate @ 0x1C010B2B0 (NtfsNetworkOpenCreate.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0111230 (NtfsCheckpointAllVolumes.c)
 *     NtfsFsdFlushBuffers @ 0x1C0112A60 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckUsnTimeOut @ 0x1C01169B0 (NtfsCheckUsnTimeOut.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0119E50 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsSpecialDispatch @ 0x1C011EA60 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0127CA0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfFlushToLsn @ 0x1C01401F4 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01405E0 (TxfCreateIrpContextForRecovery.c)
 *     TxfDeleteLinks @ 0x1C0140648 (TxfDeleteLinks.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C014100C (TxfProcessDeferredAbortQueue.c)
 *     TxfScavengeTxfIds @ 0x1C014121C (TxfScavengeTxfIds.c)
 *     TxfCriticalRmWorkItem @ 0x1C0141A40 (TxfCriticalRmWorkItem.c)
 *     NtfsFsdPnp @ 0x1C0141EB0 (NtfsFsdPnp.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0189460 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsNotifyAccessCheck @ 0x1C01B3F08 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairItem @ 0x1C01BCF48 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C01C4030 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C8074 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01DF17C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C01F3328 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C01F6A2C (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01F719C (TxfTransMgrPrepareCommit.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01F88C0 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateIrpContextWithTopLevel(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 32);
  if ( v2 )
  {
    *(_DWORD *)(a1 + 392) |= *(_DWORD *)(v2 + 396);
  }
  else
  {
    *(_QWORD *)(a2 + 32) = a1;
    *(_DWORD *)(a2 + 4) = 1397118030;
    *(_DWORD *)(a1 + 8) |= 0x100000u;
    IoSetTopLevelIrp((PIRP)a2);
    if ( *(_BYTE *)(a2 + 1) )
      *(_DWORD *)(a1 + 392) |= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 32LL) + 396LL);
  }
  *(_DWORD *)(a1 + 392) &= ~0x400u;
  *(_DWORD *)(a1 + 396) |= *(_DWORD *)(a1 + 392);
  result = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 104) = result;
  return result;
}
