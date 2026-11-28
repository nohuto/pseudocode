/*
 * XREFs of NtfsReleaseFcb @ 0x1C000C9D0
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0002EF4 (NtfsFinishBuffers.c)
 *     NtfsPrepareComplexBuffers @ 0x1C00042B4 (NtfsPrepareComplexBuffers.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsReserveClusters @ 0x1C0008E7C (NtfsReserveClusters.c)
 *     NtfsTeardownFromLcb @ 0x1C000A380 (NtfsTeardownFromLcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsUpdateFileDupInfo @ 0x1C000E25C (NtfsUpdateFileDupInfo.c)
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0012EC4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0017F6C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001D7E0 (NtfsFlushStreamThroughCache.c)
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0021284 (NtfsRestoreScbSnapshots.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C00242E4 (NtfsFlushLsnStreamsReal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0027250 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028C10 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0029478 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsVolumeDasdIo @ 0x1C002B2F8 (NtfsVolumeDasdIo.c)
 *     NtfsZeroDaxRange @ 0x1C003D344 (NtfsZeroDaxRange.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0041350 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0041F24 (NtfsQueryDirectAccessExtents.c)
 *     NtfsRepairObjectId @ 0x1C00464C0 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C0046BE4 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004A1F8 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfIsNameVisibleInParent @ 0x1C004BE6C (TxfIsNameVisibleInParent.c)
 *     TxfOverwriteAttribute @ 0x1C004C14C (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004DA14 (TxfFsctlCreateMiniversion.c)
 *     TxfClearDir @ 0x1C004E880 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C004F4BC (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C00500C8 (TxfExtendTopsStream.c)
 *     NtfsIterateMft @ 0x1C00A08F0 (NtfsIterateMft.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0E40 (NtfsQueryFileLayoutWorker.c)
 *     NtfsGetVolumeBitmap @ 0x1C00A25CC (NtfsGetVolumeBitmap.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00A52A0 (NtfsAcquireParentForSystemFile.c)
 *     TxfFreezeRmForSnapshot @ 0x1C00A5A10 (TxfFreezeRmForSnapshot.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C00A6690 (NtfsResetVolsnapBehaviorForVolume.c)
 *     TxfFsctlTransactionActive @ 0x1C00A6C40 (TxfFsctlTransactionActive.c)
 *     NtfsInitializeUsnJournal @ 0x1C00A7FBC (NtfsInitializeUsnJournal.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsGetAttributeListSize @ 0x1C00AC3D4 (NtfsGetAttributeListSize.c)
 *     NtfsReplaceFileEas @ 0x1C00AE6D0 (NtfsReplaceFileEas.c)
 *     NtfsCommonVolumeOpen @ 0x1C00AF684 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryEa @ 0x1C00B2AE8 (NtfsCommonQueryEa.c)
 *     NtfsPrefetchFile @ 0x1C00B3A50 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00B4098 (NtfsSetPurgeFailureMode.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsOplockRequest @ 0x1C00B5084 (NtfsOplockRequest.c)
 *     NtfsQueryUsnJournal @ 0x1C00B5664 (NtfsQueryUsnJournal.c)
 *     NtfsGetReparsePoint @ 0x1C00B58F8 (NtfsGetReparsePoint.c)
 *     NtfsReadFileUsnData @ 0x1C00B5F2C (NtfsReadFileUsnData.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B81AC (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00C0640 (NtfsWalkUpTree.c)
 *     NtfsBuildRelativeName @ 0x1C00C11E0 (NtfsBuildRelativeName.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonQueryInformation @ 0x1C00D34D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00D8F10 (NtfsFindPrefixHashEntry.c)
 *     NtfsCommonClose @ 0x1C00D9BD0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C00E1110 (NtfsTrimUsnJournal.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C00E3080 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00E4178 (NtfsGetAllocatedClustersCount.c)
 *     NtfsRenameCleanup @ 0x1C00E624C (NtfsRenameCleanup.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E6C20 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsAllocateMftRecord @ 0x1C00ED5D8 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C00ED838 (NtfsAllocateRecord.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00EEB58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C00F5DCC (NtfsDeallocateRecordsComplete.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F75A4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00FCCA0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsGetRetrievalPointers @ 0x1C0106AE4 (NtfsGetRetrievalPointers.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateMftRecord @ 0x1C010DEB0 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C010E22C (NtfsDeallocateRecord.c)
 *     NtfsDeallocateClusters @ 0x1C010EE4C (NtfsDeallocateClusters.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCommitDelayedAllocation @ 0x1C0110D3C (NtfsCommitDelayedAllocation.c)
 *     NtfsPurgeKernelEA @ 0x1C011268C (NtfsPurgeKernelEA.c)
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     NtfsSetCompression @ 0x1C0113EE0 (NtfsSetCompression.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C0116750 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01167E4 (NtfsInitializeQuotaIndex.c)
 *     NtOfsCreateIndex @ 0x1C0116FA4 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C0117314 (NtOfsFindLastRecord.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C0117610 (NtfsInitializeObjectIdIndex.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0117950 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1C0117E9C (NtfsGatherAllocationInformation.c)
 *     NtfsGetObjectIdInternal @ 0x1C0119384 (NtfsGetObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C01194E0 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsSetObjectIdInternal @ 0x1C01195F8 (NtfsSetObjectIdInternal.c)
 *     NtfsQueryViewIndex @ 0x1C0119AB8 (NtfsQueryViewIndex.c)
 *     NtOfsAddRecords @ 0x1C011A704 (NtOfsAddRecords.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011A920 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C011AEAC (NtOfsReadRecords.c)
 *     NtfsGetOwnerId @ 0x1C011B610 (NtfsGetOwnerId.c)
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x1C0120260 (NtfsCloseCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     TxfInitializeRootDirScb @ 0x1C0122CDC (TxfInitializeRootDirScb.c)
 *     TxfMakeRmLive @ 0x1C01245C8 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0124C10 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0125018 (TxfScanForHighestTxfFileId.c)
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 *     NtfsInitializeClusterAllocation @ 0x1C01315AC (NtfsInitializeClusterAllocation.c)
 *     NtfsOpenSystemFile @ 0x1C0136388 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C013B2A8 (NtfsCloseAttributesFromRestart.c)
 *     NtfsGetReparsePointValue @ 0x1C013C788 (NtfsGetReparsePointValue.c)
 *     NtfsFastLock @ 0x1C013D2E0 (NtfsFastLock.c)
 *     NtfsAcquireAllFiles @ 0x1C013E868 (NtfsAcquireAllFiles.c)
 *     NtfsFlushBootCritical @ 0x1C013EEE8 (NtfsFlushBootCritical.c)
 *     NtfsReleaseAllFiles @ 0x1C013F34C (NtfsReleaseAllFiles.c)
 *     NtfsAddDelayedAllocation @ 0x1C013FDFC (NtfsAddDelayedAllocation.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C01408BC (NtfsPrepareToShrinkFileSize.c)
 *     NtfsMoveQuotaOwner @ 0x1C0141E9C (NtfsMoveQuotaOwner.c)
 *     TxfShutdownVolume @ 0x1C0141F54 (TxfShutdownVolume.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C0142940 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     TxfScavengeTxfIds @ 0x1C0147AC8 (TxfScavengeTxfIds.c)
 *     TxfEnumerateTxfDir @ 0x1C0148528 (TxfEnumerateTxfDir.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0148D68 (NtfsQueryAllocatedRanges.c)
 *     NtfsZeroData @ 0x1C014AED8 (NtfsZeroData.c)
 *     NtfsMarkHandle @ 0x1C014C5E0 (NtfsMarkHandle.c)
 *     NtfsQueryFileRegions @ 0x1C014D1E4 (NtfsQueryFileRegions.c)
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 *     NtfsGetVolumeData @ 0x1C01513D8 (NtfsGetVolumeData.c)
 *     NtfsGetCompression @ 0x1C0151910 (NtfsGetCompression.c)
 *     NtfsIsVolumeDirty @ 0x1C0151C48 (NtfsIsVolumeDirty.c)
 *     TxfCleanTxfDir @ 0x1C0153E28 (TxfCleanTxfDir.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01545BC (NtfsCompleteLargeAllocation.c)
 *     NtOfsDeleteRecords @ 0x1C01552F8 (NtOfsDeleteRecords.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0155CB0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0156154 (NtfsBuildNormalizedName2.c)
 *     NtfsSendFileTypeNotification @ 0x1C015A150 (NtfsSendFileTypeNotification.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015A498 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C015A77C (NtfsPrepareForCriticalIo.c)
 *     NtfsDeleteUsnJournal @ 0x1C015AA9C (NtfsDeleteUsnJournal.c)
 *     NtfsQueryRetrievalPointers @ 0x1C015C200 (NtfsQueryRetrievalPointers.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C015C534 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsSetBootloaderAccessed @ 0x1C015C614 (NtfsSetBootloaderAccessed.c)
 *     NtfsReserveMftRecord @ 0x1C015CE58 (NtfsReserveMftRecord.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C015DF1C (TxfAddTxfFileIdInternal.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0163958 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfActOnFile @ 0x1C0164EA4 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016690C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0166E64 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016704C (TxfCreateAndAcquireFcb.c)
 *     TxfCreateTxfVscb @ 0x1C0167C3C (TxfCreateTxfVscb.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C0168588 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlQueryRmInformation @ 0x1C01690AC (TxfFsctlQueryRmInformation.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C016DBEC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsDeleteReparsePoint @ 0x1C016FB3C (NtfsDeleteReparsePoint.c)
 *     NtfsLookupObjectId @ 0x1C0170990 (NtfsLookupObjectId.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01A8400 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsAddBadCluster @ 0x1C01ADF70 (NtfsAddBadCluster.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01AE338 (NtfsAllocateMftReservedRecord.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01B2D90 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01B30B4 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01B33B4 (NtfsCorruptLogPutRecord.c)
 *     NtfsOplockPrePostIrp @ 0x1C01BC100 (NtfsOplockPrePostIrp.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01BC2B0 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsRemoveReparsePoint @ 0x1C01BC5AC (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadFromPlex @ 0x1C01BF8D8 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsEncryptionFsctl @ 0x1C01C6B90 (NtfsEncryptionFsctl.c)
 *     NtfsGetMftRecord @ 0x1C01C81C4 (NtfsGetMftRecord.c)
 *     NtfsLookupLcnWorker @ 0x1C01C9650 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadUpdateScb @ 0x1C01CA280 (NtfsOffloadUpdateScb.c)
 *     NtfsQueryBadRanges @ 0x1C01CBB2C (NtfsQueryBadRanges.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01CC9C0 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CF8D8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01D18A4 (NtfsScrubDataInternal.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C01D278C (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSparseOverAllocate @ 0x1C01D5FFC (NtfsSparseOverAllocate.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01DA284 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsCommonLockControl @ 0x1C01DA970 (NtfsCommonLockControl.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01DD3FC (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01DDB70 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01DE0DC (NtfsDeleteUnusedIds.c)
 *     NtfsGetRemainingQuota @ 0x1C01DECB0 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C01DF080 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01DF67C (NtfsPrepareForDelete.c)
 *     NtfsRepairPerFileQuota @ 0x1C01DFC80 (NtfsRepairPerFileQuota.c)
 *     NtfsSaveQuotaFlags @ 0x1C01E077C (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01E10A0 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01E13C0 (NtfsVerifyOwnerIndex.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01E8F58 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01E9CFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01EAFBC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EB2EC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01EB764 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01EBA48 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01EF150 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01EF6CC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01EFF4C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01F19AC (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixScb @ 0x1C01F1DA8 (NtfsVerifyAndFixScb.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01F1E34 (NtfsVerifyAndFixSecurityId.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F5A80 (TxfBuildIsolatedNormalizedName.c)
 *     TxfChangeReparsePoint @ 0x1C01F5FC0 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupFile @ 0x1C01F6D40 (TxfCreateBackupFile.c)
 *     TxfDeleteReparsePoint @ 0x1C01F7618 (TxfDeleteReparsePoint.c)
 *     TxfGetBackupFcb @ 0x1C01F7968 (TxfGetBackupFcb.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01FB19C (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01FB630 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01FB9A4 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01FC3D8 (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01FD108 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C01FDACC (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01FE1F8 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C01FE4E8 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C0201D88 (TxfLogOldStreamData.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C0203708 (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0205DE8 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C0208DB8 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C0209118 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020A780 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C020B7F0 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C020C098 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C020C95C (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C020EFC8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C020F9D0 (TxfRedoUndoFileRename.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0210534 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C0210B2C (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0211A0C (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0211BE4 (TxfRedoZeroUserRange.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0211E04 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C0211F58 (TxfResolveShortNameConflict.c)
 *     TxfTransSetAttrSizes @ 0x1C0214FF0 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C021659C (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C021A730 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x1C021B338 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C021B540 (NtOfsMarkFileModified.c)
 *     NtOfsDeleteIndex @ 0x1C021C33C (NtOfsDeleteIndex.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsReleaseFcb(__int64 a1, __int64 a2)
{
  __int64 *v2; // rax
  struct _ERESOURCE *v5; // rcx
  __int64 *v6; // rcx
  __int64 **v7; // rdx
  _QWORD **v8; // rsi
  _QWORD *v9; // rcx
  _SLIST_ENTRY *v10; // rbp
  _SLIST_ENTRY *v11; // r14
  _QWORD *v12; // rax
  _SLIST_ENTRY *Next; // rcx
  __int64 v14; // rdx
  _SLIST_ENTRY *v15; // rcx
  _SLIST_ENTRY *v16; // rcx

  v2 = (__int64 *)(a2 + 72);
  if ( *(_QWORD *)(a2 + 72) )
  {
    if ( *(_WORD *)(a2 + 32) == 1 )
    {
      if ( *(_DWORD *)(a1 + 20) )
        return;
      v6 = (__int64 *)*v2;
      if ( *(__int64 **)(*v2 + 8) != v2 || (v7 = *(__int64 ***)(a2 + 80), *v7 != v2) )
        __fastfail(3u);
      *v7 = v6;
      v8 = (_QWORD **)(a1 + 240);
      v6[1] = (__int64)v7;
      *v2 = 0LL;
      if ( *v8 != v8 )
      {
        v9 = *v8;
        v10 = 0LL;
        while ( *((_WORD *)v9 - 4) != 1831 )
        {
          v9 = (_QWORD *)*v9;
          if ( v9 == v8 )
            goto LABEL_16;
        }
        v10 = (_SLIST_ENTRY *)(v9 - 1);
LABEL_16:
        if ( v10 )
        {
          while ( 1 )
          {
            v11 = 0LL;
            if ( *v8 != v8 )
            {
              v12 = (_QWORD *)*((_QWORD *)&v10->Next + 1);
              if ( v12 != v8 )
              {
                while ( *((_WORD *)v12 - 4) != 1831 )
                {
                  v12 = (_QWORD *)*v12;
                  if ( v12 == v8 )
                    goto LABEL_19;
                }
                v11 = (_SLIST_ENTRY *)(v12 - 1);
              }
            }
LABEL_19:
            Next = v10[5].Next;
            if ( Next )
            {
              if ( *((_QWORD *)&Next[10].Next + 1) != a2 )
                goto LABEL_27;
              if ( (*(_DWORD *)(&Next[11].Next + 1) & 0x2000) != 0 || ((__int64)Next[31].Next & 0x4040) != 0 )
              {
                if ( LODWORD(Next[15].Next) == 256 && ((__int64)Next[31].Next & 0x40) != 0 )
                  LODWORD(Next[15].Next) = 0;
                v16 = v10[5].Next;
                if ( (*(_DWORD *)(&v16[11].Next + 1) & 0x2000) != 0 || ((__int64)v16[31].Next & 0x4000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)&v16[11].Next + 2, 0xFFFFDFFF);
                  LODWORD(v10[5].Next[31].Next) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(&v10[5].Next[6].Next + 1, &v10[5].Next[9]);
              v10[5].Next[30].Next = 0LL;
              FsRtlReleaseHeaderMutex(&v10[5].Next[6].Next + 1, &v10[5].Next[9]);
            }
            v14 = *((_QWORD *)&v10->Next + 1);
            if ( *(_SLIST_ENTRY **)(v14 + 8) != (_SLIST_ENTRY *)(&v10->Next + 1)
              || (v15 = v10[1].Next, v15->Next != (_SLIST_ENTRY *)(&v10->Next + 1)) )
            {
              __fastfail(3u);
            }
            v15->Next = (_SLIST_ENTRY *)v14;
            *(_QWORD *)(v14 + 8) = v15;
            if ( v10 != (_SLIST_ENTRY *)(a1 + 456) )
            {
              ++unk_1C00896DC;
              if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) >= unk_1C00896D0 )
              {
                ++unk_1C00896E0;
                unk_1C00896F8(v10);
              }
              else
              {
                ExpInterlockedPushEntrySList(&NtfsScbSnapshotLookasideList, v10);
              }
            }
LABEL_27:
            if ( !v11 )
              break;
            v10 = v11;
          }
        }
      }
      if ( *(int *)(a2 + 160) < 0 )
      {
        *(_DWORD *)(a1 + 396) &= ~0x8000u;
        --*(_WORD *)(a2 + 32);
        goto LABEL_2;
      }
    }
    --*(_WORD *)(a2 + 32);
  }
LABEL_2:
  if ( *(_WORD *)a2 == 1794 )
    v5 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v5 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v5);
}
