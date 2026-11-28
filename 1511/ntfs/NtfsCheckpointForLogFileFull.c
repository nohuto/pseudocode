/*
 * XREFs of NtfsCheckpointForLogFileFull @ 0x1C0149D14
 * Callers:
 *     NtfsFsdWrite @ 0x1C00068D0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C00127D0 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFsdLockControl @ 0x1C003DEB0 (NtfsFsdLockControl.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00A66A0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdSetInformation @ 0x1C00A73D0 (NtfsFsdSetInformation.c)
 *     NtfsIterateMft @ 0x1C00C1A30 (NtfsIterateMft.c)
 *     NtfsFsdCreate @ 0x1C00CA1E0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CA8F0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCleanup @ 0x1C00CC2D0 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00CC660 (NtfsFsdClose.c)
 *     NtfsFsdDirectoryControl @ 0x1C00CD5C0 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C00D79C0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDeviceControl @ 0x1C00FC3B0 (NtfsFsdDeviceControl.c)
 *     NtfsFspCloseInternal @ 0x1C01002FC (NtfsFspCloseInternal.c)
 *     NtfsFsdFlushBuffers @ 0x1C0102CF0 (NtfsFsdFlushBuffers.c)
 *     TxfInitializeVolume @ 0x1C010F9A4 (TxfInitializeVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C011C470 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFsdPnp @ 0x1C011EBF0 (NtfsFsdPnp.c)
 *     NtfsSpecialDispatch @ 0x1C01223D0 (NtfsSpecialDispatch.c)
 *     TxfTransMgrCheckpoint @ 0x1C01291BC (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C012C864 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfRollforwardRedo @ 0x1C012E400 (TxfRollforwardRedo.c)
 *     TxfScavengeTxfIds @ 0x1C01307F8 (TxfScavengeTxfIds.c)
 *     TxfThawRmForSnapshot @ 0x1C0132CE8 (TxfThawRmForSnapshot.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C013352C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01363E0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0141EA0 (TxfFsctlModifyRm.c)
 *     TxfCreateNewRMGuid @ 0x1C0149004 (TxfCreateNewRMGuid.c)
 *     NtfsCreateUsnJournal @ 0x1C019A504 (NtfsCreateUsnJournal.c)
 *     NtfsRepairItem @ 0x1C01BE8E4 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01C5A08 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C7634 (TxfAsynchronousRmShutdown.c)
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsCheckpointForLogFileFull(__int64 a1)
{
  NTSTATUS result; // eax
  __int64 Parameter[4]; // [rsp+30h] [rbp-38h] BYREF
  NTSTATUS v4; // [rsp+50h] [rbp-18h]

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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v4, 1445614);
    NtfsRaiseStatusInternal(a1, v4, 0, 0, 1445614LL);
  }
  return result;
}
