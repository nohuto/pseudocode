/*
 * XREFs of NtfsCheckpointForLogFileFull @ 0x1C01A8EB4
 * Callers:
 *     NtfsFsdRead @ 0x1C0009910 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00114C0 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFsdLockControl @ 0x1C003CCA0 (NtfsFsdLockControl.c)
 *     NtfsFsdSetInformation @ 0x1C00A86D0 (NtfsFsdSetInformation.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B3A80 (NtfsFsdDirectoryControl.c)
 *     NtfsIterateMft @ 0x1C00C40D0 (NtfsIterateMft.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00C5890 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdFileSystemControl @ 0x1C00C67A0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdCleanup @ 0x1C00C7230 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00C75A0 (NtfsFsdClose.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCreate @ 0x1C00C9A20 (NtfsFsdCreate.c)
 *     NtfsFsdDeviceControl @ 0x1C00FD2E0 (NtfsFsdDeviceControl.c)
 *     NtfsFspCloseInternal @ 0x1C010A3CC (NtfsFspCloseInternal.c)
 *     NtfsFsdFlushBuffers @ 0x1C0112A60 (NtfsFsdFlushBuffers.c)
 *     NtfsSpecialDispatch @ 0x1C011EA60 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0127CA0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfTransMgrCheckpoint @ 0x1C012D774 (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0130D68 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfRollforwardRedo @ 0x1C013DAB8 (TxfRollforwardRedo.c)
 *     TxfScavengeTxfIds @ 0x1C014121C (TxfScavengeTxfIds.c)
 *     NtfsFsdPnp @ 0x1C0141EB0 (NtfsFsdPnp.c)
 *     NtfsCreateUsnJournal @ 0x1C0194650 (NtfsCreateUsnJournal.c)
 *     NtfsRepairItem @ 0x1C01BCF48 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01C4438 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C8074 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C01D4FAC (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C01D60AC (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x1C01D7F3C (TxfFsctlModifyRm.c)
 *     TxfActOnFile @ 0x1C01DF668 (TxfActOnFile.c)
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01FDCE8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01FE578 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsCheckpointForLogFileFull(__int64 a1)
{
  NTSTATUS result; // eax
  __int64 Parameter[4]; // [rsp+30h] [rbp-38h] BYREF
  int v4; // [rsp+50h] [rbp-18h]

  v4 = 0;
  Parameter[0] = a1;
  result = KeExpandKernelStackAndCalloutEx(
             NtfsCheckpointForLogFileFullCallout,
             Parameter,
             0x6000uLL,
             0,
             NtfsReserveStackLogFileFull);
  if ( v4 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v4, 1445791LL);
    NtfsRaiseStatusInternal(a1, v4, 0, 0, 1445791LL);
  }
  return result;
}
