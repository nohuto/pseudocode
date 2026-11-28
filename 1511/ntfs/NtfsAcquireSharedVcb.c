/*
 * XREFs of NtfsAcquireSharedVcb @ 0x1C00A71D4
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0020630 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C0027D94 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C003BA30 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsRepairObjectId @ 0x1C003F660 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C003FDE4 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsGetRepairState @ 0x1C0041410 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C00416A8 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0042EFC (NtfsSetRepairState.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0043C80 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsWaitForRepair @ 0x1C0043FD8 (NtfsWaitForRepair.c)
 *     NtfsQueryFileLayout @ 0x1C00936FC (NtfsQueryFileLayout.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0094D98 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0095BC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsTrimUsnJournal @ 0x1C0096E54 (NtfsTrimUsnJournal.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsCommonVolumeOpen @ 0x1C00A4334 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsPingVolume @ 0x1C00A57E8 (NtfsPingVolume.c)
 *     NtfsPrefetchFile @ 0x1C00A5840 (NtfsPrefetchFile.c)
 *     NtfsForEachVcb @ 0x1C00A6E3C (NtfsForEachVcb.c)
 *     NtfsCommonSetInformation @ 0x1C00A75A0 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsGetVolumeBitmap @ 0x1C00B24B8 (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00B8EFC (NtfsGetRetrievalPointers.c)
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsGetReparsePoint @ 0x1C00D9B48 (NtfsGetReparsePoint.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsNotifyChangeDirectory @ 0x1C010279C (NtfsNotifyChangeDirectory.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0102E88 (NtfsCommonSetSecurityInfo.c)
 *     NtfsGetVolumeData @ 0x1C0105878 (NtfsGetVolumeData.c)
 *     TxfInitializeVolume @ 0x1C010F9A4 (TxfInitializeVolume.c)
 *     NtfsMarkHandle @ 0x1C011F5B4 (NtfsMarkHandle.c)
 *     NtfsCorruptionHandling @ 0x1C0120368 (NtfsCorruptionHandling.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C01204E8 (NtfsQueryVolumeCorruptionState.c)
 *     TxfMakeRmLive @ 0x1C0127840 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 *     TxfScavengeTxfIds @ 0x1C01307F8 (TxfScavengeTxfIds.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C013352C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C0135A98 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01363E0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C013F640 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     TxfShutdownRm @ 0x1C013FCD4 (TxfShutdownRm.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C0144EA4 (NtfsQueryPersistentVolumeState.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C0187438 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsBuildNormalizedName2 @ 0x1C018E974 (NtfsBuildNormalizedName2.c)
 *     NtfsCorruptionWorker @ 0x1C018F1E0 (NtfsCorruptionWorker.c)
 *     NtfsEventLogCorruption @ 0x1C018F7B4 (NtfsEventLogCorruption.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C019B6D0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C019BC40 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C019BEB0 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C019C55C (NtfsGetRetrievalPointerBase.c)
 *     NtfsLookupStreamFromCluster @ 0x1C019E42C (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C019E9F8 (NtfsMarkVolumeDirty.c)
 *     NtfsScrubData @ 0x1C01A35EC (NtfsScrubData.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCommonQueryQuota @ 0x1C01AE310 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01AE7A4 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AEED0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01AF624 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01AFB8C (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C01B0AF0 (NtfsMarkUserLimit.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01B23DC (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01B2DB8 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C01B3280 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C01B40A8 (NtfsSetReparsePoint.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C01B5FBC (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C01BE8E4 (NtfsRepairItem.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01CCA94 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01CD288 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenNamedAttribute @ 0x1C01CFD40 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C01CFFF4 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C01D0364 (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01D6DCC (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoModifySecurityWork @ 0x1C01D887C (TxfDoModifySecurityWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01D8CD4 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01D9E34 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01DB254 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateNewFile @ 0x1C01DD144 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C01DDA04 (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01DF864 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01E02E0 (TxfRedoUndoFileRename.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C01E9EE4 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireSharedVcb(__int64 a1, __int64 a2, char a3)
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
  if ( ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2176), *(_BYTE *)(a1 + 8) & 1) )
    return 1;
  if ( a3 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1901484);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901484LL);
  }
  return 0;
}
