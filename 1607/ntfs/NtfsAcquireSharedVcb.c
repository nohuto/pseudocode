/*
 * XREFs of NtfsAcquireSharedVcb @ 0x1C00ABADC
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0021890 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00399C0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsRepairObjectId @ 0x1C003EDC0 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C003F55C (NtfsCleanQuotaFileMetadata.c)
 *     NtfsGetRepairState @ 0x1C0041360 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C00415F8 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0042EEC (NtfsSetRepairState.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0043E20 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsWaitForRepair @ 0x1C00441C4 (NtfsWaitForRepair.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C0048ED0 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsCommonSetInformation @ 0x1C00A889C (NtfsCommonSetInformation.c)
 *     NtfsForEachVcb @ 0x1C00AAEF8 (NtfsForEachVcb.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AE1BC (NtfsGetRetrievalPointers.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsGetVolumeBitmap @ 0x1C00E7194 (NtfsGetVolumeBitmap.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F9F30 (NtfsCommonVolumeOpen.c)
 *     NtfsPingVolume @ 0x1C00FAA00 (NtfsPingVolume.c)
 *     NtfsPrefetchFile @ 0x1C00FFAC0 (NtfsPrefetchFile.c)
 *     NtfsTrimUsnJournal @ 0x1C0101360 (NtfsTrimUsnJournal.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0105FE0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0106E8C (NtfsGetAllocatedClustersCount.c)
 *     NtfsQueryFileLayout @ 0x1C0108420 (NtfsQueryFileLayout.c)
 *     NtfsGetReparsePoint @ 0x1C0108E40 (NtfsGetReparsePoint.c)
 *     NtfsNotifyChangeDirectory @ 0x1C010DF24 (NtfsNotifyChangeDirectory.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0112044 (NtfsCommonSetSecurityInfo.c)
 *     NtfsGetVolumeData @ 0x1C01192F8 (NtfsGetVolumeData.c)
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     TxfMakeRmLive @ 0x1C012BE6C (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     TxfScavengeTxfIds @ 0x1C014121C (TxfScavengeTxfIds.c)
 *     NtfsMarkHandle @ 0x1C0142848 (NtfsMarkHandle.c)
 *     NtfsCorruptionHandling @ 0x1C0144C04 (NtfsCorruptionHandling.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C0144D84 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C017D0A0 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0185E30 (NtfsBuildNormalizedName2.c)
 *     NtfsCorruptionWorker @ 0x1C01866A0 (NtfsCorruptionWorker.c)
 *     NtfsEventLogCorruption @ 0x1C0186C74 (NtfsEventLogCorruption.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C018A250 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01960E0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C0196718 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C0196988 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0197034 (NtfsGetRetrievalPointerBase.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0198B34 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C0199190 (NtfsMarkVolumeDirty.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C019B2C8 (NtfsQueryPersistentVolumeState.c)
 *     NtfsScrubData @ 0x1C019E4B4 (NtfsScrubData.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCommonQueryQuota @ 0x1C01AA750 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01AABE4 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AB310 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01ABAB4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01AC04C (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C01AD170 (NtfsMarkUserLimit.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01AEB60 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01AF5F8 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C01B0C58 (NtfsSetReparsePoint.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C01B434C (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C01BCF48 (NtfsRepairItem.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01D6AC4 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01D751C (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenNamedAttribute @ 0x1C01DC678 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C01DC92C (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C01DCC9C (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01E638C (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoModifySecurityWork @ 0x1C01E7DD0 (TxfDoModifySecurityWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01E8278 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01E93B0 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01EAA44 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateNewFile @ 0x1C01ECACC (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C01ED38C (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01EF9C4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01F0448 (TxfRedoUndoFileRename.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01F4870 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01FDCE8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01FE578 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C01FEC54 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireSharedVcb(__int64 a1, struct _ERESOURCE *a2, char a3)
{
  void *v7; // rcx

  while ( *(_DWORD *)(a1 + 256) )
  {
    v7 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
    if ( v7 )
    {
      CcUnpinData(v7);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
    }
  }
  if ( ExAcquireResourceSharedLite(a2 + 21, *(_BYTE *)(a1 + 8) & 1) )
    return 1;
  if ( a3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1901494LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901494LL);
  }
  return 0;
}
