/*
 * XREFs of NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0
 * Callers:
 *     TxfThawRmsWorker @ 0x1C0001400 (TxfThawRmsWorker.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005558 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002D0F0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0041350 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdLockControl @ 0x1C00447C0 (NtfsFsdLockControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B6AD0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B96A0 (NtfsFsdDirectoryControl.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00CEF40 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdCleanup @ 0x1C00D1280 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00D15F0 (NtfsFsdClose.c)
 *     NtfsFsdCreate @ 0x1C00D2920 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00D3270 (NtfsFsdDispatchSwitch.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C00E2FD0 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsFsdSetInformation @ 0x1C00F2DC0 (NtfsFsdSetInformation.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111FD4 (NtfsGetPurgeKernelEAState.c)
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     NtfsFspCloseInternal @ 0x1C012A1EC (NtfsFspCloseInternal.c)
 *     NtfsSpecialDispatch @ 0x1C01324A0 (NtfsSpecialDispatch.c)
 *     NtfsFsdDeviceControl @ 0x1C0135E90 (NtfsFsdDeviceControl.c)
 *     NtfsCommonQueryOpen @ 0x1C013D0B8 (NtfsCommonQueryOpen.c)
 *     NtfsFsdFlushBuffers @ 0x1C01409E0 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0140BA0 (NtfsCheckpointAllVolumes.c)
 *     TxfFlushToLsn @ 0x1C0146868 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0146CEC (TxfCreateIrpContextForRecovery.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0146DE4 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C0146FF8 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C01478A0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C0147AC8 (TxfScavengeTxfIds.c)
 *     NtfsFsdPnp @ 0x1C014BBC0 (NtfsFsdPnp.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0151F30 (NtfsCheckUsnTimeOut.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0155CB0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0156A30 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0166030 (TxfTransMgrPrepareCommit.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01BAF60 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01E3230 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C01F2D70 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01F57C4 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0200198 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C0212330 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C02147AC (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0215F94 (TxfTransSwitchLoggingMode.c)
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
