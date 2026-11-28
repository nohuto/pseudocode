/*
 * XREFs of NtfsCheckpointForLogFileFull @ 0x1C009FFE8
 * Callers:
 *     NtfsFsdRead @ 0x1C000B750 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0014370 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFsdLockControl @ 0x1C003FCB0 (NtfsFsdLockControl.c)
 *     NtfsIterateMft @ 0x1C00A04D4 (NtfsIterateMft.c)
 *     NtfsFsdDeviceControl @ 0x1C00A8A50 (NtfsFsdDeviceControl.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B01F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B32B0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B5D20 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdCreate @ 0x1C00CB6C0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCleanup @ 0x1C00CD830 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00CDBA0 (NtfsFsdClose.c)
 *     NtfsFsdSetInformation @ 0x1C00FB4A0 (NtfsFsdSetInformation.c)
 *     NtfsFspCloseInternal @ 0x1C010D664 (NtfsFspCloseInternal.c)
 *     NtfsFsdFlushBuffers @ 0x1C0114160 (NtfsFsdFlushBuffers.c)
 *     NtfsSpecialDispatch @ 0x1C011E210 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C012FE50 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardRedo @ 0x1C0135190 (TxfRollforwardRedo.c)
 *     TxfScavengeTxfIds @ 0x1C0137AD8 (TxfScavengeTxfIds.c)
 *     NtfsFsdPnp @ 0x1C0138680 (NtfsFsdPnp.c)
 *     TxfTransMgrCheckpoint @ 0x1C01457E4 (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0148E40 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C014BD70 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C014ED60 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0156D70 (TxfFsctlModifyRm.c)
 *     NtfsCreateUsnJournal @ 0x1C01B32B0 (NtfsCreateUsnJournal.c)
 *     NtfsRepairItem @ 0x1C01DA16C (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01E1300 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01E3D8C (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C01EB220 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C01EBE14 (TxfCreateNewRMGuid.c)
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsCheckpointForLogFileFull(__int64 a1)
{
  NTSTATUS result; // eax
  __int64 Parameter[4]; // [rsp+30h] [rbp-38h] BYREF
  int v4; // [rsp+50h] [rbp-18h]

  v4 = 0;
  Parameter[0] = a1;
  result = KeExpandKernelStackAndCalloutEx(
             (PEXPAND_STACK_CALLOUT)NtfsCheckpointForLogFileFullCallout,
             Parameter,
             0x6000uLL,
             0,
             NtfsReserveStackLogFileFull);
  if ( v4 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v4, 1445614LL);
    NtfsRaiseStatusInternal(a1, v4, 0, 0, 1445614LL);
  }
  return result;
}
