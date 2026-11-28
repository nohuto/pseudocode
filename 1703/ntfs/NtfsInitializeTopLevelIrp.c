/*
 * XREFs of NtfsInitializeTopLevelIrp @ 0x1C000ADB0
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C000353C (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C003CC90 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFsdLockControl @ 0x1C003FCB0 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C0049490 (TxfThawRmsWorker.c)
 *     NtfsFsdDeviceControl @ 0x1C00A8A50 (NtfsFsdDeviceControl.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B01F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B32B0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B5D20 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdCreate @ 0x1C00CB6C0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCleanup @ 0x1C00CD830 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00CDBA0 (NtfsFsdClose.c)
 *     NtfsFsdSetInformation @ 0x1C00FB4A0 (NtfsFsdSetInformation.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104DF8 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFspCloseInternal @ 0x1C010D664 (NtfsFspCloseInternal.c)
 *     NtfsCommonQueryOpen @ 0x1C010FAB8 (NtfsCommonQueryOpen.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0113900 (NtfsCheckpointAllVolumes.c)
 *     NtfsFsdFlushBuffers @ 0x1C0114160 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckUsnTimeOut @ 0x1C011B260 (NtfsCheckUsnTimeOut.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011C180 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsSpecialDispatch @ 0x1C011E210 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C012FE50 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfFlushToLsn @ 0x1C0136844 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0136D04 (TxfCreateIrpContextForRecovery.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0136DF8 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C013700C (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C01378B0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C0137AD8 (TxfScavengeTxfIds.c)
 *     NtfsFsdPnp @ 0x1C0138680 (NtfsFsdPnp.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C0141690 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     TxfTransMgrPrepareCommit @ 0x1C014BF58 (TxfTransMgrPrepareCommit.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01A8440 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01D1440 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairItem @ 0x1C01DA16C (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C01E0EE0 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01E3D8C (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01F12E8 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C0203624 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0205A9C (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0207228 (TxfTransSwitchLoggingMode.c)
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
