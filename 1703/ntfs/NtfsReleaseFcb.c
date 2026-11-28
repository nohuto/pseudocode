/*
 * XREFs of NtfsReleaseFcb @ 0x1C000AEC0
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C00010C4 (NtfsFlushLsnStreamsReal.c)
 *     NtfsUpdateFileDupInfo @ 0x1C0001D74 (NtfsUpdateFileDupInfo.c)
 *     NtfsReserveClusters @ 0x1C0002280 (NtfsReserveClusters.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0003E50 (NtfsFlushStreamThroughCache.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C00081F8 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsTeardownFromLcb @ 0x1C0008530 (NtfsTeardownFromLcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C000F58C (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C000FEA0 (NtfsLookupAllocation.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C00136E8 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsVolumeDasdIo @ 0x1C001A4D4 (NtfsVolumeDasdIo.c)
 *     NtfsPrepareComplexBuffers @ 0x1C001B260 (NtfsPrepareComplexBuffers.c)
 *     NtfsFinishBuffers @ 0x1C001BEF0 (NtfsFinishBuffers.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001ED08 (NtfsRestoreScbSnapshots.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00225D0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00270E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsZeroDaxRange @ 0x1C003953C (NtfsZeroDaxRange.c)
 *     NtfsRepairObjectId @ 0x1C0041DD0 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C0042554 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C00467FC (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfIsNameVisibleInParent @ 0x1C004871C (TxfIsNameVisibleInParent.c)
 *     TxfOverwriteAttribute @ 0x1C0048B04 (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004A6C4 (TxfFsctlCreateMiniversion.c)
 *     TxfClearDir @ 0x1C004B534 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C004CC18 (TxfExtendTopsStream.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsReleaseAllFiles @ 0x1C009CFA4 (NtfsReleaseAllFiles.c)
 *     NtfsAcquireAllFiles @ 0x1C009D170 (NtfsAcquireAllFiles.c)
 *     NtfsGetVolumeBitmap @ 0x1C009D574 (NtfsGetVolumeBitmap.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C009DE00 (NtfsAcquireParentForSystemFile.c)
 *     NtfsAbortTransaction @ 0x1C009EAA8 (NtfsAbortTransaction.c)
 *     NtfsCompleteLargeAllocation @ 0x1C009FDC4 (NtfsCompleteLargeAllocation.c)
 *     NtfsIterateMft @ 0x1C00A04D4 (NtfsIterateMft.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0920 (NtfsQueryFileLayoutWorker.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C00A2A6C (NtfsPrepareToShrinkFileSize.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A2B8C (NtfsDeleteAllocationFromRecord.c)
 *     NtfsSetObjectIdInternal @ 0x1C00A9064 (NtfsSetObjectIdInternal.c)
 *     NtOfsAddRecords @ 0x1C00A9520 (NtOfsAddRecords.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A9738 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00A9C00 (NtfsDeallocateRecord.c)
 *     NtfsGetObjectIdInternal @ 0x1C00AAC80 (NtfsGetObjectIdInternal.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00AB214 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAddDelayedAllocation @ 0x1C00AC1D4 (NtfsAddDelayedAllocation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1C00ACFFC (NtfsCommonVolumeOpen.c)
 *     NtfsSetCompression @ 0x1C00ADC90 (NtfsSetCompression.c)
 *     NtfsPrefetchFile @ 0x1C00AE5F0 (NtfsPrefetchFile.c)
 *     NtfsFastLock @ 0x1C00B1080 (NtfsFastLock.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00B1688 (NtfsSetPurgeFailureMode.c)
 *     NtfsQueryUsnJournal @ 0x1C00B1934 (NtfsQueryUsnJournal.c)
 *     NtfsOplockRequest @ 0x1C00B1B04 (NtfsOplockRequest.c)
 *     NtfsGetReparsePoint @ 0x1C00B20B4 (NtfsGetReparsePoint.c)
 *     NtfsReadFileUsnData @ 0x1C00B26E4 (NtfsReadFileUsnData.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B3DAC (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00BCB00 (NtfsWalkUpTree.c)
 *     NtfsBuildRelativeName @ 0x1C00BD690 (NtfsBuildRelativeName.c)
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C00BFCEC (NtfsDeallocateRecordsComplete.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCommonClose @ 0x1C00C43A0 (NtfsCommonClose.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00C62E0 (NtfsFindPrefixHashEntry.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D192C (NtfsGetRetrievalPointers.c)
 *     NtfsAllocateClustersPriv @ 0x1C00D40DC (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00D55E0 (NtfsDeallocateClusters.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommonQueryEa @ 0x1C00D881C (NtfsCommonQueryEa.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00DF6E0 (NtfsCommitDelayedAllocation.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsGetAttributeListSize @ 0x1C00E4830 (NtfsGetAttributeListSize.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsAllocateMftRecord @ 0x1C00E6908 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C00E6B34 (NtfsAllocateRecord.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E7C58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00E7EB0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00E8954 (NtfsGetObjectIdExtendedInfo.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00E9090 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C00E9618 (NtOfsReadRecords.c)
 *     NtfsMoveQuotaOwner @ 0x1C00E9E4C (NtfsMoveQuotaOwner.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00E9F70 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1C00EA6AC (NtfsGatherAllocationInformation.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsRenameCleanup @ 0x1C00EC8D0 (NtfsRenameCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00FCC30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsPurgeKernelEA @ 0x1C0102D98 (NtfsPurgeKernelEA.c)
 *     NtfsReplaceFileEas @ 0x1C0103E18 (NtfsReplaceFileEas.c)
 *     NtfsTrimUsnJournal @ 0x1C01045B0 (NtfsTrimUsnJournal.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C010A2F4 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010B3BC (NtfsGetAllocatedClustersCount.c)
 *     NtfsZeroData @ 0x1C010BD7C (NtfsZeroData.c)
 *     NtfsGetReparsePointValue @ 0x1C0112A50 (NtfsGetReparsePointValue.c)
 *     NtfsFlushBootCritical @ 0x1C0114A88 (NtfsFlushBootCritical.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0115768 (NtfsQueryAllocatedRanges.c)
 *     NtOfsDeleteRecords @ 0x1C0116C10 (NtOfsDeleteRecords.c)
 *     NtfsChangeAttributeCompression @ 0x1C01178F8 (NtfsChangeAttributeCompression.c)
 *     NtfsIsVolumeDirty @ 0x1C011A62C (NtfsIsVolumeDirty.c)
 *     NtfsLookupObjectId @ 0x1C011A868 (NtfsLookupObjectId.c)
 *     NtfsGetVolumeData @ 0x1C011BBB4 (NtfsGetVolumeData.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011C180 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsBuildNormalizedName2 @ 0x1C011C614 (NtfsBuildNormalizedName2.c)
 *     NtfsDeleteUsnJournal @ 0x1C011CA7C (NtfsDeleteUsnJournal.c)
 *     NtfsGetCompression @ 0x1C011D3F0 (NtfsGetCompression.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C011F3B0 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C011F47C (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C011F510 (NtfsInitializeQuotaIndex.c)
 *     NtOfsCreateIndex @ 0x1C011FCC8 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C0120038 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C012033C (NtfsGetOwnerId.c)
 *     NtfsInitializeUsnJournal @ 0x1C0120A08 (NtfsInitializeUsnJournal.c)
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsOpenSystemFile @ 0x1C0123764 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsInitializeClusterAllocation @ 0x1C01282AC (NtfsInitializeClusterAllocation.c)
 *     NtfsQueryViewIndex @ 0x1C01297E4 (NtfsQueryViewIndex.c)
 *     TxfScavengeTxfIds @ 0x1C0137AD8 (TxfScavengeTxfIds.c)
 *     TxfEnumerateTxfDir @ 0x1C01384C0 (TxfEnumerateTxfDir.c)
 *     NtfsMarkHandle @ 0x1C0139028 (NtfsMarkHandle.c)
 *     NtfsSendFileTypeNotification @ 0x1C013CC30 (NtfsSendFileTypeNotification.c)
 *     NtfsTagFileForStorageNotification @ 0x1C013CF78 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C013E15C (NtfsPrepareForCriticalIo.c)
 *     TxfCleanTxfDir @ 0x1C013EBF4 (TxfCleanTxfDir.c)
 *     NtfsQueryRetrievalPointers @ 0x1C014178C (NtfsQueryRetrievalPointers.c)
 *     NtfsReserveMftRecord @ 0x1C0142118 (NtfsReserveMftRecord.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01426A0 (NtfsSetBootloaderAccessed.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C014276C (NtfsCloseAttributesFromRestart.c)
 *     TxfInitializeRootDirScb @ 0x1C0143068 (TxfInitializeRootDirScb.c)
 *     TxfMakeRmLive @ 0x1C0143D38 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C014438C (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0144790 (TxfScanForHighestTxfFileId.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014B7F0 (TxfCreateAndAcquireFcb.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C014BD70 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C014E4AC (TxfTransCleanupTxfWriterInformation.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C014ED60 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01534CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0153DE0 (TxfAddTxfFileIdInternal.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C0156B78 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0157D28 (TxfFsctlQueryRmInformation.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x1C0159B8C (NtfsCloseCorruptLog.c)
 *     TxfCreateTxfVscb @ 0x1C0159DF4 (TxfCreateTxfVscb.c)
 *     NtfsQueryFileRegions @ 0x1C015A280 (NtfsQueryFileRegions.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C015BD1C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C015C5F4 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01939E0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01940F0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsAddBadCluster @ 0x1C019A884 (NtfsAddBadCluster.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C019AC54 (NtfsAllocateMftReservedRecord.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C019FA18 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C019FD3C (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01A004C (NtfsCorruptLogPutRecord.c)
 *     NtfsOplockPrePostIrp @ 0x1C01A95F0 (NtfsOplockPrePostIrp.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01A97A0 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsRemoveReparsePoint @ 0x1C01A9A70 (NtfsRemoveReparsePoint.c)
 *     NtfsReadFromPlex @ 0x1C01ABD64 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsEncryptionFsctl @ 0x1C01B40BC (NtfsEncryptionFsctl.c)
 *     NtfsGetMftRecord @ 0x1C01B5678 (NtfsGetMftRecord.c)
 *     NtfsLookupLcnWorker @ 0x1C01B73F0 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadUpdateScb @ 0x1C01B8020 (NtfsOffloadUpdateScb.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01B98E4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsRepairCopiesInternal @ 0x1C01BBFE8 (NtfsRepairCopiesInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01BCE40 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubDataInternal @ 0x1C01BE300 (NtfsScrubDataInternal.c)
 *     NtfsSparseOverAllocate @ 0x1C01C22F4 (NtfsSparseOverAllocate.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01C29B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01C68FC (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsCommonLockControl @ 0x1C01C6FCC (NtfsCommonLockControl.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01C9958 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01CA0BC (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01CA628 (NtfsDeleteUnusedIds.c)
 *     NtfsGetRemainingQuota @ 0x1C01CB1FC (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C01CB5D0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01CBBCC (NtfsPrepareForDelete.c)
 *     NtfsRepairPerFileQuota @ 0x1C01CC1C0 (NtfsRepairPerFileQuota.c)
 *     NtfsSaveQuotaFlags @ 0x1C01CCCA4 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01CD5C0 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01CD8E0 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01D37A4 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01D663C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01D7128 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01D7EFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01D91D0 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01D9500 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01D9978 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01D9C5C (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01DD328 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01DD8A8 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01DE12C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01DFB1C (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixScb @ 0x1C01DFF14 (NtfsVerifyAndFixScb.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01DFF9C (NtfsVerifyAndFixSecurityId.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01E4040 (TxfBuildIsolatedNormalizedName.c)
 *     TxfChangeReparsePoint @ 0x1C01E4580 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupFile @ 0x1C01E5418 (TxfCreateBackupFile.c)
 *     TxfDeleteReparsePoint @ 0x1C01E5CE4 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01E61B4 (TxfFreezeRmForSnapshot.c)
 *     TxfGetBackupFcb @ 0x1C01E68D4 (TxfGetBackupFcb.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 *     TxfShutdownVolume @ 0x1C01EABC8 (TxfShutdownVolume.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01EC160 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01EC5F4 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01EC968 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01ED398 (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlTransactionActive @ 0x1C01EE0B4 (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01EE2C0 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C01EEC8C (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01EF3B0 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C01EF6A0 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C01F2FA8 (TxfLogOldStreamData.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C01F492C (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01F6F5C (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01F9F10 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01FA418 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01FBA7C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C01FCAF0 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C01FD398 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C01FDC64 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02002C0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0200CC4 (TxfRedoUndoFileRename.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0201830 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C0201E28 (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0202D0C (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0202EE4 (TxfRedoZeroUserRange.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0203104 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C0203258 (TxfResolveShortNameConflict.c)
 *     TxfTransSetAttrSizes @ 0x1C02062C0 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C0207840 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0208F18 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C020B9D0 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x1C020C5C8 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C020C7D0 (NtOfsMarkFileModified.c)
 *     NtOfsDeleteIndex @ 0x1C020D5BC (NtOfsDeleteIndex.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsReleaseFcb(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  struct _ERESOURCE *v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _QWORD **v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rbp
  _QWORD *v12; // rax
  _QWORD *v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // rcx

  v3 = (_QWORD *)(a2 + 72);
  if ( *(_QWORD *)(a2 + 72) )
  {
    if ( *(_WORD *)(a2 + 32) == 1 )
    {
      if ( *(_DWORD *)(a1 + 20) )
        return;
      v7 = *v3;
      v8 = (_QWORD *)v3[1];
      if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*v8 != v3 )
        __fastfail(3u);
      *v8 = v7;
      v9 = (_QWORD **)(a1 + 240);
      *(_QWORD *)(v7 + 8) = v8;
      *v3 = 0LL;
      if ( *v9 != v9 )
      {
        v10 = *v9;
        v11 = 0LL;
        while ( *((_WORD *)v10 - 4) != 1831 )
        {
          v10 = (_QWORD *)*v10;
          if ( v10 == v9 )
            goto LABEL_16;
        }
        v11 = v10 - 1;
LABEL_16:
        if ( v11 )
        {
          while ( 1 )
          {
            v12 = *v9;
            v13 = 0LL;
            if ( *v9 != v9 )
            {
              if ( v11 )
                v12 = (_QWORD *)v11[1];
              if ( v12 != v9 )
              {
                while ( *((_WORD *)v12 - 4) != 1831 )
                {
                  v12 = (_QWORD *)*v12;
                  if ( v12 == v9 )
                    goto LABEL_21;
                }
                v13 = v12 - 1;
              }
            }
LABEL_21:
            v14 = v11[10];
            if ( !v14 )
              goto LABEL_26;
            if ( *(_QWORD *)(v14 + 168) == a2 )
              break;
LABEL_30:
            v11 = v13;
            if ( !v13 )
              goto LABEL_11;
          }
          if ( (*(_DWORD *)(v14 + 184) & 0x2000) != 0 || (*(_DWORD *)(v14 + 496) & 0x4040) != 0 )
          {
            if ( *(_DWORD *)(v14 + 240) == 256 && (*(_DWORD *)(v14 + 496) & 0x40) != 0 )
              *(_DWORD *)(v14 + 240) = 0;
            v17 = v11[10];
            if ( (*(_DWORD *)(v17 + 184) & 0x2000) != 0 || (*(_DWORD *)(v17 + 496) & 0x4000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v17 + 184), 0xFFFFDFFF);
              *(_DWORD *)(v11[10] + 496LL) &= ~0x4000u;
            }
          }
          FsRtlAcquireHeaderMutex(v11[10] + 104LL, v11[10] + 144LL, a3);
          *(_QWORD *)(v11[10] + 480LL) = 0LL;
          FsRtlReleaseHeaderMutex(v11[10] + 104LL, v11[10] + 144LL);
LABEL_26:
          v15 = v11[1];
          v16 = (_QWORD *)v11[2];
          if ( *(_QWORD **)(v15 + 8) != v11 + 1 || (_QWORD *)*v16 != v11 + 1 )
            __fastfail(3u);
          *v16 = v15;
          *(_QWORD *)(v15 + 8) = v16;
          if ( v11 != (_QWORD *)(a1 + 456) )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, v11);
          goto LABEL_30;
        }
      }
LABEL_11:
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
    v6 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v6 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v6);
}
