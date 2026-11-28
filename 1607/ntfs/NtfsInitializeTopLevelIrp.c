/*
 * XREFs of NtfsInitializeTopLevelIrp @ 0x1C000D180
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

ULONG_PTR __fastcall NtfsInitializeTopLevelIrp(__int64 a1, char a2, char a3)
{
  char v6; // si
  bool v7; // r14
  ULONG_PTR TopLevelIrp; // rdi
  __int64 v10; // rax

  v6 = 1;
  v7 = 0;
  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL) && (TopLevelIrp & 3) == 0 )
    v7 = *(_DWORD *)(TopLevelIrp + 4) == 1397118030;
  if ( a2 )
  {
    v6 = a3;
  }
  else if ( TopLevelIrp )
  {
    if ( TopLevelIrp <= 0xFFFF )
      goto LABEL_9;
    if ( v7 )
    {
      v10 = *(_QWORD *)(TopLevelIrp + 32);
      if ( !v10 || (*(_DWORD *)(v10 + 4) & 0x200) == 0 )
        return TopLevelIrp;
    }
    if ( TopLevelIrp == 2147483650 )
LABEL_9:
      v6 = 0;
  }
  *(_QWORD *)(a1 + 24) = TopLevelIrp;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)a1 = v6;
  *(_BYTE *)(a1 + 3) = 0;
  if ( v7 )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(TopLevelIrp + 8);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(TopLevelIrp + 16);
    *(_BYTE *)(a1 + 1) = 1;
    *(_BYTE *)(a1 + 2) = *(_BYTE *)(TopLevelIrp + 2);
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_WORD *)(a1 + 1) = 0;
  }
  return a1;
}
