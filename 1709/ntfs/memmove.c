/*
 * XREFs of memmove @ 0x1C002EB40
 * Callers:
 *     NtfsPlanComplexIoRuns @ 0x1C00028AC (NtfsPlanComplexIoRuns.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C0002D28 (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsFinishBuffers @ 0x1C0002EF4 (NtfsFinishBuffers.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003EA8 (NtfsPrepareCompressedWriteBuffer.c)
 *     LfsFlushLfcb @ 0x1C0006590 (LfsFlushLfcb.c)
 *     NtfsReserveClusters @ 0x1C0008E7C (NtfsReserveClusters.c)
 *     NtfsCheckMappingPairs @ 0x1C0009B70 (NtfsCheckMappingPairs.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00131C0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0015690 (NtfsDefineNtfsMcbRange.c)
 *     NtfsNonCachedResidentRead @ 0x1C0015F94 (NtfsNonCachedResidentRead.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C001633C (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0017B7C (NtfsAddAllocationForResidentWrite.c)
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0022198 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     NtfsTransformUsaBlock @ 0x1C0024CE0 (NtfsTransformUsaBlock.c)
 *     NtfsResidentWrite @ 0x1C0026D0C (NtfsResidentWrite.c)
 *     NtfsExtendRestartTable @ 0x1C00284E4 (NtfsExtendRestartTable.c)
 *     NtfsInsertNewRange @ 0x1C00285EC (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C00289BC (NtfsGrowMcbArray.c)
 *     NtfsCopyFromMdl @ 0x1C0029F98 (NtfsCopyFromMdl.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C002A25C (NtfsTransferMaxDataSetRanges.c)
 *     TxfCheckName @ 0x1C002BA04 (TxfCheckName.c)
 *     TxfAddSavedDeletedLink @ 0x1C002BFA4 (TxfAddSavedDeletedLink.c)
 *     NtfsNormalizeSecurityDescriptor @ 0x1C002E5C4 (NtfsNormalizeSecurityDescriptor.c)
 *     NtfsBuildAlignedMdl @ 0x1C003E810 (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C003EE48 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCopyIntoMdl @ 0x1C003EFFC (NtfsCopyIntoMdl.c)
 *     NtfsCollapseRanges @ 0x1C0044B3C (NtfsCollapseRanges.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C0045864 (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAppendNameToParent @ 0x1C00459B8 (NtfsAppendNameToParent.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0048BD8 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C00491EC (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C0049A5C (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C004AA88 (NtfsFileNameViaLcb.c)
 *     TxfClearDir @ 0x1C004E880 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C00500C8 (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C00526C0 (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C0052AAC (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C0053890 (NtfsLogEvent.c)
 *     EfspConstructNewPfileHeader @ 0x1C00557B8 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C0057D68 (rijndaelKeySched.c)
 *     CreateNewEventEntry @ 0x1C0058DF4 (CreateNewEventEntry.c)
 *     NtfsQueryFileLayout @ 0x1C00A0008 (NtfsQueryFileLayout.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00A1730 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C00A2170 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsGetVolumeBitmap @ 0x1C00A25CC (NtfsGetVolumeBitmap.c)
 *     AnalysisPass @ 0x1C00A6E98 (AnalysisPass.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsMoveLcb @ 0x1C00AA27C (NtfsMoveLcb.c)
 *     NtfsParseNameForCreate @ 0x1C00AB13C (NtfsParseNameForCreate.c)
 *     NtfsRenameLcb @ 0x1C00ABD84 (NtfsRenameLcb.c)
 *     NtfsAppendEa @ 0x1C00AE5A4 (NtfsAppendEa.c)
 *     NtfsCommonSetEa @ 0x1C00AEC18 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C00B2AE8 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x1C00B3038 (NtfsQueryEaUserEaList.c)
 *     NtfsPrefetchFile @ 0x1C00B3A50 (NtfsPrefetchFile.c)
 *     NtfsGetReparsePoint @ 0x1C00B58F8 (NtfsGetReparsePoint.c)
 *     NtfsReadUsnWorker @ 0x1C00B6180 (NtfsReadUsnWorker.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B7754 (NtfsRestartIndexEnumeration.c)
 *     NtfsReadUsnJournal @ 0x1C00B8600 (NtfsReadUsnJournal.c)
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00BC7D0 (NtfsContinueIndexEnumeration.c)
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00BD4D0 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C00BFAA0 (NtfsReadMftRecord.c)
 *     NtfsBuildRelativeName @ 0x1C00C11E0 (NtfsBuildRelativeName.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1920 (NtfsUpdateNormalizedName.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsFindPrefix @ 0x1C00C5260 (NtfsFindPrefix.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsQueryNameInfo @ 0x1C00D0B00 (NtfsQueryNameInfo.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1C00D7EF0 (NtfsFindStartingNode.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00D8F10 (NtfsFindPrefixHashEntry.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsLookupEntry @ 0x1C00E6688 (NtfsLookupEntry.c)
 *     PushIndexRoot @ 0x1C00E6F1C (PushIndexRoot.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00EE490 (NtfsAddDeallocatedRecords.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtOfsPutData @ 0x1C00F05C8 (NtOfsPutData.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F6E20 (NtfsUpdateFileNameInIndex.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F75A4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00F9D60 (NtfsRestartInsertSimpleAllocation.c)
 *     DeleteSimple @ 0x1C00FA10C (DeleteSimple.c)
 *     DeleteFromIndex @ 0x1C00FA370 (DeleteFromIndex.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00FAE54 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1C00FBA1C (NtfsRestartInsertAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00FC31C (NtfsCreateNonresidentWithValue.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00FCCA0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00FD154 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C00FD29C (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C00FD5E0 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C00FD700 (NtfsRestartChangeAttributeSize.c)
 *     InsertWithBufferSplit @ 0x1C00FD7B0 (InsertWithBufferSplit.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C01034B0 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsRestartChangeMapping @ 0x1C0108A4C (NtfsRestartChangeMapping.c)
 *     NtfsGetHighestVcn @ 0x1C0108B20 (NtfsGetHighestVcn.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C010C4D4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C010C618 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C010C9B8 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsInsertCachedRun @ 0x1C010D320 (NtfsInsertCachedRun.c)
 *     NtfsAddDelWindow @ 0x1C010D9E8 (NtfsAddDelWindow.c)
 *     NtfsDeallocateRecord @ 0x1C010E22C (NtfsDeallocateRecord.c)
 *     NtfsPurgeKernelEA @ 0x1C011268C (NtfsPurgeKernelEA.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0114838 (NtfsSetTotalAllocatedField.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0117950 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C0117F60 (NtfsQueryFsAttributeInfo.c)
 *     NtfsQueryViewIndex @ 0x1C0119AB8 (NtfsQueryViewIndex.c)
 *     NtOfsReadRecords @ 0x1C011AEAC (NtOfsReadRecords.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C011B470 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsGetOwnerId @ 0x1C011B610 (NtfsGetOwnerId.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 *     LfsOpenLogFile @ 0x1C012ADE0 (LfsOpenLogFile.c)
 *     LfsWriteRestartArea @ 0x1C012B1C0 (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1C012C0A8 (LfsAllocateLbcb.c)
 *     LfsRestartLogFile @ 0x1C012C65C (LfsRestartLogFile.c)
 *     LfsFindLastLsn @ 0x1C012D4A0 (LfsFindLastLsn.c)
 *     InitializeRestartState @ 0x1C012FF2C (InitializeRestartState.c)
 *     LfsReadRestartArea @ 0x1C0130E3C (LfsReadRestartArea.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C0136204 (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsCreatePrerestartScb @ 0x1C01368B8 (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsQueryStreamsInfo @ 0x1C013B9DC (NtfsQueryStreamsInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C013C788 (NtfsGetReparsePointValue.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C013D6DC (FsLibSummarizeVolumePerfData.c)
 *     FsLibSummarizeVolumeIoTypeGroupPerfData @ 0x1C013D960 (FsLibSummarizeVolumeIoTypeGroupPerfData.c)
 *     NtfsCompactCachedRuns @ 0x1C013F564 (NtfsCompactCachedRuns.c)
 *     NtfsDeleteDelWindow @ 0x1C013F7D0 (NtfsDeleteDelWindow.c)
 *     NtfsGenerateDosName @ 0x1C013F980 (NtfsGenerateDosName.c)
 *     NtfsQueryEaSimpleScan @ 0x1C01499CC (NtfsQueryEaSimpleScan.c)
 *     NtfsGrowCachedRuns @ 0x1C0149B18 (NtfsGrowCachedRuns.c)
 *     MoveAttributeToOwnRecord @ 0x1C0149CA0 (MoveAttributeToOwnRecord.c)
 *     CreateAttributeList @ 0x1C014A814 (CreateAttributeList.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C014AB38 (NtfsRemoveLinkViaFlags.c)
 *     DoAction @ 0x1C014FF74 (DoAction.c)
 *     EfspVolumeGetName @ 0x1C01532F4 (EfspVolumeGetName.c)
 *     NtfsUpdateVolumeInfo @ 0x1C015338C (NtfsUpdateVolumeInfo.c)
 *     NtfsGetVolumeInformation @ 0x1C0153630 (NtfsGetVolumeInformation.c)
 *     TxfCleanTxfDir @ 0x1C0153E28 (TxfCleanTxfDir.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C0154800 (NtfsGetPositionInSharedResourceList.c)
 *     LfsCopyReadLogRecord @ 0x1C0154BB0 (LfsCopyReadLogRecord.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C01560E8 (NtfsBuildPathNameForEventLog.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C01568FC (NtfsTelemetryReadIoPerfRegistry.c)
 *     NtfsDeleteEa @ 0x1C0158FA8 (NtfsDeleteEa.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C015A02C (NtfsSendTrimRequestToStorage.c)
 *     TxfSortedArrayAddItem @ 0x1C015C7D8 (TxfSortedArrayAddItem.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C015F778 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C015FCF0 (TxfBuildNameWalkUpFunction.c)
 *     TxfCheckPathComponent @ 0x1C0160404 (TxfCheckPathComponent.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C016328C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x1C01636FC (TxfInsertIsoNames.c)
 *     NtfsGetStatistics @ 0x1C0164078 (NtfsGetStatistics.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C0165E98 (TxfSaveUsnJournalEntryForCommit.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C0166510 (TxfWriteUsnRecordsAtCommit.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C01673E8 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsGrowStandardInformation @ 0x1C01676C4 (NtfsGrowStandardInformation.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C0168ACC (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfAllocateTxfScb @ 0x1C0168F94 (TxfAllocateTxfScb.c)
 *     TxfFsctlQueryRmInformation @ 0x1C01690AC (TxfFsctlQueryRmInformation.c)
 *     NtfsSetFsLabelInfo @ 0x1C016B754 (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateAttributeTable @ 0x1C016BCB0 (NtfsUpdateAttributeTable.c)
 *     NtfsRestartChangeValue @ 0x1C016DCD8 (NtfsRestartChangeValue.c)
 *     SplitFileRecord @ 0x1C016DF04 (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C016E6C4 (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsAddToAttributeList @ 0x1C016E940 (NtfsAddToAttributeList.c)
 *     NtfsQueryLinksInfo @ 0x1C016F4B4 (NtfsQueryLinksInfo.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01A762C (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01A8A50 (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01AAA84 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C01AAF90 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01ABB34 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01AC63C (NtfsRedoAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01AE654 (NtfsBlockMftRecordAllocation.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C01B6D74 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C01B6E34 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C01B6F20 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C01B7038 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C01B70F4 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C01B7200 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C01B7308 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C01B7408 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C01B74C4 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C01B75B0 (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01B9618 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C01BA1D8 (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01BA8A4 (NtfsResizeCorruptionBuffer.c)
 *     NtfsOplockPrePostIrp @ 0x1C01BC100 (NtfsOplockPrePostIrp.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01C0AE0 (NtfsQueryAlternateNameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 *     NtfsAddLcnMatchToList @ 0x1C01C3634 (NtfsAddLcnMatchToList.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01C3974 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C01C7740 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01C78E4 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C01C81C4 (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C01C8B48 (NtfsGetStatisticsEx.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01C9AA8 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryBadRanges @ 0x1C01CBB2C (NtfsQueryBadRanges.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C01CCE90 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C01CD4A8 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C01CF028 (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CF8D8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C01D072C (NtfsScrubData.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01DA284 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C01DA77C (NtfsGrowLookupStack.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C01DA934 (NtfsRestartDeleteSimpleAllocation.c)
 *     NtfsGrowNameBuffer @ 0x1C01DB840 (NtfsGrowNameBuffer.c)
 *     WppTraceCallback @ 0x1C01DBB90 (WppTraceCallback.c)
 *     NtfsCommonQueryQuota @ 0x1C01DC7DC (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01DCC84 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C01DF374 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C01DF67C (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C01E077C (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01E10A0 (NtfsUpdateQuotaDefaults.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01E3F6C (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C01EA9E4 (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EB2EC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C01ECB28 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C01EDEC0 (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01EE44C (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01EE5B8 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01EE6E0 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C01EE890 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01EECF4 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01EF150 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01EF6CC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01EFAD4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01EFF4C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01F1F90 (NtfsVerifyAttributeRecord.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01F57C4 (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F5A80 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C01F80C4 (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01FB9A4 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 *     TxfFilterDirectoryQuery @ 0x1C01FF278 (TxfFilterDirectoryQuery.c)
 *     TxfLogOldStreamData @ 0x1C0201D88 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0204A8C (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C0205BC0 (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C0209118 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C020EFC8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C0210B2C (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C0214FF0 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 *     NtfsLogEventInternal @ 0x1C021B770 (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C021C598 (NtOfsUpdateRecord.c)
 *     SetKeyTable @ 0x1C021D978 (SetKeyTable.c)
 *     EfsFileControl @ 0x1C021DCD0 (EfsFileControl.c)
 *     EfsSetEfsStreamInfo @ 0x1C021EC30 (EfsSetEfsStreamInfo.c)
 *     EfspValidateAndParseFsctl @ 0x1C021F938 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0220650 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppCreateContextBlock @ 0x1C0220C5C (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C0221FE4 (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C0222E14 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C0222F28 (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C0222FB4 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x1C022315C (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C0223320 (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C0223744 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibRangeTrackGrowArray @ 0x1C0227178 (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C0227364 (FsLibRangeTrackInsertNewRange.c)
 *     FsLibIssueDeviceIoControl @ 0x1C0227E20 (FsLibIssueDeviceIoControl.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  __m128i *v3; // r11
  bool v4; // cf
  unsigned __int64 v5; // rdx
  size_t k; // r9
  __int64 v7; // rax
  size_t m; // r8
  char v9; // al
  unsigned int v11; // ecx
  size_t v12; // r9
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  int v15; // eax
  int v16; // eax
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __m128i *v19; // rcx
  size_t i; // r9
  __int64 v21; // rax
  size_t j; // r8
  __int8 v23; // al
  __m128i *v24; // rax
  __int64 v25; // rcx
  size_t v26; // r9
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  int v29; // eax
  int v30; // eax
  __m128i v31; // xmm1
  __m128i v32; // xmm1
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v3 = (__m128i *)a1;
  v4 = Src < a1;
  v5 = (_BYTE *)Src - (_BYTE *)a1;
  if ( v4 )
  {
    v19 = (__m128i *)((char *)a1 + Size);
    if ( Size >= 0x4F )
    {
      if ( v5 > 0xFFFFFFFFFFFFFFF0uLL )
      {
        for ( ; ((unsigned __int8)v19 & 0xF) != 0; v19->m128i_i8[0] = v19->m128i_i8[v5] )
        {
          v19 = (__m128i *)((char *)v19 - 1);
          --Size;
        }
      }
      else
      {
        v24 = v19;
        v25 = (unsigned __int8)v19 & 0xF;
        if ( (_DWORD)v25 )
        {
          Size -= (unsigned int)v25;
          v25 = -(__int64)(unsigned int)v25;
          v24[-1] = _mm_loadu_si128((__m128i *)((char *)v24 + v5 - 16));
        }
        v19 = (__m128i *)((char *)v24 + v25);
      }
      v26 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 > 0xFFFFFFFFFFFFFE00uLL )
        goto xmov40;
      do
      {
        v29 = 4;
        do
        {
          v19 -= 8;
          _mm_prefetch(&v19->m128i_i8[v5], 0);
          _mm_prefetch(&v19[4].m128i_i8[v5], 0);
          --v29;
        }
        while ( v29 );
        v19 += 32;
        v30 = 8;
        do
        {
          v31 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          _mm_stream_si128(v19 - 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16)));
          _mm_stream_si128(v19 - 2, v31);
          v19 -= 4;
          v32 = _mm_loadu_si128((__m128i *)((char *)v19 + v5));
          _mm_stream_si128(v19 + 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 + 16)));
          _mm_stream_si128(v19, v32);
          --v30;
        }
        while ( v30 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v26 = Size >> 5;
      if ( Size >> 5 )
      {
xmov40:
        Size &= 0x1Fu;
        do
        {
          v27 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16));
          v28 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          v19 -= 2;
          v19[1] = v27;
          *v19 = v28;
          --v26;
        }
        while ( v26 );
      }
    }
    for ( i = Size >> 3; i; v19->m128i_i64[0] = v21 )
    {
      v21 = *(__int64 *)((char *)&v19->m128i_i64[-1] + v5);
      v19 = (__m128i *)((char *)v19 - 8);
      --i;
    }
    for ( j = Size & 7; j; v19->m128i_i8[0] = v23 )
    {
      v23 = v19->m128i_i8[v5 - 1];
      v19 = (__m128i *)((char *)v19 - 1);
      --j;
    }
    return v3;
  }
  else
  {
    if ( Size >= 0x4F )
    {
      if ( v5 < 0x10 )
      {
        for ( ; ((unsigned __int8)a1 & 0xF) != 0; a1 = (char *)a1 + 1 )
        {
          --Size;
          *(_BYTE *)a1 = *((_BYTE *)a1 + v5);
        }
      }
      else
      {
        v11 = -(int)a1 & 0xF;
        if ( v11 )
        {
          Size -= v11;
          *v3 = _mm_loadu_si128((__m128i *)((char *)v3 + v5));
        }
        a1 = &v3->m128i_i8[v11];
      }
      v12 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 < 0x200 )
        goto xcpy40;
      do
      {
        v15 = 4;
        do
        {
          _mm_prefetch((const char *)a1 + v5, 0);
          _mm_prefetch((const char *)a1 + v5 + 64, 0);
          a1 = (char *)a1 + 128;
          --v15;
        }
        while ( v15 );
        a1 = (char *)a1 - 512;
        v16 = 8;
        do
        {
          v17 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          _mm_stream_si128((__m128i *)a1, _mm_loadu_si128((const __m128i *)((char *)a1 + v5)));
          _mm_stream_si128((__m128i *)a1 + 1, v17);
          a1 = (char *)a1 + 64;
          v18 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 16));
          _mm_stream_si128((__m128i *)a1 - 2, _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 32)));
          _mm_stream_si128((__m128i *)a1 - 1, v18);
          --v16;
        }
        while ( v16 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v12 = Size >> 5;
      if ( Size >> 5 )
      {
xcpy40:
        Size &= 0x1Fu;
        do
        {
          v13 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5));
          v14 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          a1 = (char *)a1 + 32;
          *((__m128i *)a1 - 2) = v13;
          *((__m128i *)a1 - 1) = v14;
          --v12;
        }
        while ( v12 );
      }
    }
    for ( k = Size >> 3; k; *((_QWORD *)a1 - 1) = v7 )
    {
      v7 = *(_QWORD *)((char *)a1 + v5);
      a1 = (char *)a1 + 8;
      --k;
    }
    for ( m = Size & 7; m; *((char *)a1 - 1) = v9 )
    {
      v9 = *((_BYTE *)a1 + v5);
      a1 = (char *)a1 + 1;
      --m;
    }
    return v3;
  }
}
