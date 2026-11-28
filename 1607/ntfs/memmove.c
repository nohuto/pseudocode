/*
 * XREFs of memmove @ 0x1C0027740
 * Callers:
 *     NtfsCopyFromMdl @ 0x1C0001D78 (NtfsCopyFromMdl.c)
 *     NtfsResidentWrite @ 0x1C00020A4 (NtfsResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C00025F8 (NtfsNonCachedResidentRead.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002894 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsFinishBuffers @ 0x1C0002F80 (NtfsFinishBuffers.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003FAC (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C00051E8 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C000FD34 (NtfsDefineNtfsMcbRange.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C0016240 (NtfsUpdateCcbsForLcbMove.c)
 *     LfsFlushLfcb @ 0x1C0017DDC (LfsFlushLfcb.c)
 *     NtfsReserveClusters @ 0x1C001B768 (NtfsReserveClusters.c)
 *     NtfsTransformUsaBlock @ 0x1C001CB6C (NtfsTransformUsaBlock.c)
 *     NtfsExtendRestartTable @ 0x1C0021CF4 (NtfsExtendRestartTable.c)
 *     NtfsInsertNewRange @ 0x1C0021F28 (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C002229C (NtfsGrowMcbArray.c)
 *     NtfsCopyIntoMdl @ 0x1C00226E0 (NtfsCopyIntoMdl.c)
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0024888 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0025F14 (NtfsTransferMaxDataSetRanges.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0033450 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     NtfsBuildAlignedMdl @ 0x1C0036EF4 (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C00374D0 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCollapseRanges @ 0x1C003D52C (NtfsCollapseRanges.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C003E158 (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAppendNameToParent @ 0x1C003E308 (NtfsAppendNameToParent.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0042824 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C0042E30 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C004366C (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C00447E8 (NtfsFileNameViaLcb.c)
 *     TxfAddSavedDeletedLink @ 0x1C0045428 (TxfAddSavedDeletedLink.c)
 *     TxfCheckName @ 0x1C0045824 (TxfCheckName.c)
 *     TxfClearDir @ 0x1C0049DF4 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C004B4A8 (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C004DA4C (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C004E7FC (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C004FB24 (NtfsLogEvent.c)
 *     EfspConstructNewPfileHeader @ 0x1C0051984 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C0053360 (rijndaelKeySched.c)
 *     DoAction @ 0x1C0098674 (DoAction.c)
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C009D774 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C009DD1C (NtfsRestartChangeValue.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C009DFA8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009FB1C (NtfsCreateNonresidentWithValue.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00A04D0 (NtfsRestartRemoveAttribute.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsBuildRelativeName @ 0x1C00A4F50 (NtfsBuildRelativeName.c)
 *     DeleteFromIndex @ 0x1C00A59B8 (DeleteFromIndex.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C00A6108 (NtfsRestartDeleteSimpleAllocation.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00A8594 (NtfsAddRecentlyDeallocated.c)
 *     NtfsQueryEaUserEaList @ 0x1C00AD104 (NtfsQueryEaUserEaList.c)
 *     NtfsCommonQueryEa @ 0x1C00ADBBC (NtfsCommonQueryEa.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00B08A0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B1D10 (NtfsRestartIndexEnumeration.c)
 *     NtfsReadUsnJournal @ 0x1C00B2720 (NtfsReadUsnJournal.c)
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00B65B0 (NtfsContinueIndexEnumeration.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00B7400 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsCheckAttributeRecord @ 0x1C00BAC60 (NtfsCheckAttributeRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsQueryNameInfo @ 0x1C00C6B60 (NtfsQueryNameInfo.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1C00CDB30 (NtfsFindStartingNode.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00CEBA0 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindPrefix @ 0x1C00CF780 (NtfsFindPrefix.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D7DA0 (NtfsUpdateNormalizedName.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00DC6F8 (NtfsAddDeallocatedRecords.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00E0910 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsRestartInsertAttribute @ 0x1C00E1098 (NtfsRestartInsertAttribute.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C00E1AC0 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsAddDelWindow @ 0x1C00E2398 (NtfsAddDelWindow.c)
 *     NtfsInsertCachedRun @ 0x1C00E2540 (NtfsInsertCachedRun.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsRestartChangeMapping @ 0x1C00E4C98 (NtfsRestartChangeMapping.c)
 *     NtfsGetHighestVcn @ 0x1C00E4D68 (NtfsGetHighestVcn.c)
 *     NtfsGetVolumeBitmap @ 0x1C00E7194 (NtfsGetVolumeBitmap.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtOfsPutData @ 0x1C00E98EC (NtOfsPutData.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00EAB38 (NtfsUpdateFileNameInIndex.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00EE990 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsMoveLcb @ 0x1C00F07CC (NtfsMoveLcb.c)
 *     NtfsParseNameForCreate @ 0x1C00F1F38 (NtfsParseNameForCreate.c)
 *     NtfsRenameLcb @ 0x1C00F2A14 (NtfsRenameLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00F2BB8 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsLookupEntry @ 0x1C00F2FE8 (NtfsLookupEntry.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C00F6878 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F7090 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C00F7630 (NtfsQueryFsAttributeInfo.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00F7BD0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     LfsAllocateLbcb @ 0x1C00FC058 (LfsAllocateLbcb.c)
 *     LfsWriteRestartArea @ 0x1C00FC424 (LfsWriteRestartArea.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00FD1B0 (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsPrefetchFile @ 0x1C00FFAC0 (NtfsPrefetchFile.c)
 *     NtfsCommonSetEa @ 0x1C01002C8 (NtfsCommonSetEa.c)
 *     NtfsAppendEa @ 0x1C010123C (NtfsAppendEa.c)
 *     NtfsReadUsnWorker @ 0x1C0102970 (NtfsReadUsnWorker.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C0102DDC (NtfsGrowLengthInCachedLcn.c)
 *     NtfsCompactCachedRuns @ 0x1C010305C (NtfsCompactCachedRuns.c)
 *     NtfsDeleteDelWindow @ 0x1C01032B4 (NtfsDeleteDelWindow.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C01079DC (FsLibSummarizeVolumePerfData.c)
 *     NtfsQueryFileLayout @ 0x1C0108420 (NtfsQueryFileLayout.c)
 *     NtfsGetReparsePoint @ 0x1C0108E40 (NtfsGetReparsePoint.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 *     NtfsQueryStreamsInfo @ 0x1C010AA14 (NtfsQueryStreamsInfo.c)
 *     NtOfsReadRecords @ 0x1C010CA38 (NtOfsReadRecords.c)
 *     NtfsGenerateDosName @ 0x1C010D0E4 (NtfsGenerateDosName.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C010D418 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C010D748 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C010D86C (NtfsRestartChangeAttributeSize.c)
 *     PushIndexRoot @ 0x1C010F670 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C010FD90 (InsertWithBufferSplit.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0112860 (NtfsQueryEaSimpleScan.c)
 *     NtfsPurgeKernelEA @ 0x1C0113210 (NtfsPurgeKernelEA.c)
 *     MoveAttributeToOwnRecord @ 0x1C0115884 (MoveAttributeToOwnRecord.c)
 *     CreateAttributeList @ 0x1C0116470 (CreateAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C01174BC (NtfsAddToAttributeList.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     TxfCleanTxfDir @ 0x1C011F6D8 (TxfCleanTxfDir.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsCreatePrerestartScb @ 0x1C01274D4 (NtfsCreatePrerestartScb.c)
 *     NtfsGrowCachedRuns @ 0x1C01279B0 (NtfsGrowCachedRuns.c)
 *     TxfSortedArrayAddItem @ 0x1C0129E28 (TxfSortedArrayAddItem.c)
 *     NtfsQueryViewIndex @ 0x1C012A34C (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C012B078 (NtfsInitializeViewIndexSearchKey.c)
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     InitializeRestartState @ 0x1C0133BDC (InitializeRestartState.c)
 *     LfsOpenLogFile @ 0x1C01353C8 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C01357E8 (LfsRestartLogFile.c)
 *     LfsReadRestartArea @ 0x1C0137214 (LfsReadRestartArea.c)
 *     LfsCopyReadLogRecord @ 0x1C01373F8 (LfsCopyReadLogRecord.c)
 *     LfsFindLastLsn @ 0x1C01375D4 (LfsFindLastLsn.c)
 *     NtfsGetOwnerId @ 0x1C013A85C (NtfsGetOwnerId.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0144190 (NtfsSendTrimRequestToStorage.c)
 *     EfspVolumeGetName @ 0x1C01473D4 (EfspVolumeGetName.c)
 *     NtfsGetVolumeInformation @ 0x1C0147CF8 (NtfsGetVolumeInformation.c)
 *     NtfsUpdateVolumeInfo @ 0x1C0147EAC (NtfsUpdateVolumeInfo.c)
 *     TxfCheckPathComponent @ 0x1C014A45C (TxfCheckPathComponent.c)
 *     NtfsGetStatistics @ 0x1C014AC54 (NtfsGetStatistics.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0173CE4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C0174FF4 (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01767E4 (NtfsFindNameViaFlags.c)
 *     NtfsGrowStandardInformation @ 0x1C0176AEC (NtfsGrowStandardInformation.c)
 *     NtfsMergeFileRecords @ 0x1C0176F84 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C0177B18 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C0178654 (NtfsRedoAttribute.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C0179230 (NtfsRestartWriteEndOfFileRecord.c)
 *     SplitFileRecord @ 0x1C017A048 (SplitFileRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C017B250 (NtfsBlockMftRecordAllocation.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C01820B4 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C0184994 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C0184A4C (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C0184B28 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C0184C3C (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C0184CE8 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C0184DF0 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C0184EF0 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C0184FE0 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C018508C (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C0185168 (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C01864AC (NtfsBuildPathNameForEventLog.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01879B0 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C01886D4 (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C0188DBC (NtfsResizeCorruptionBuffer.c)
 *     NtfsOplockPrePostIrp @ 0x1C018A850 (NtfsOplockPrePostIrp.c)
 *     NtfsDeleteEa @ 0x1C018DB0C (NtfsDeleteEa.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C018E3BC (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C018E660 (NtfsQueryLinksInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 *     NtfsAddLcnMatchToList @ 0x1C0191478 (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01917B0 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0191A1C (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C0195F40 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01960E0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C0196988 (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C01972B0 (NtfsGetStatisticsEx.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0198B34 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C019B0B0 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C019B6B4 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C019CAD4 (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C019D388 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C019E4B4 (NtfsScrubData.c)
 *     NtfsUpdateAttributeTable @ 0x1C01A3F18 (NtfsUpdateAttributeTable.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A4F50 (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01A7D9C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C01A82DC (NtfsGrowLookupStack.c)
 *     NtfsGrowNameBuffer @ 0x1C01A973C (NtfsGrowNameBuffer.c)
 *     WppTraceCallback @ 0x1C01A9BC0 (WppTraceCallback.c)
 *     NtfsCommonQueryQuota @ 0x1C01AA750 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01AABE4 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C01AD4B8 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C01AD7AC (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C01AE8CC (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01AF28C (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1C01B152C (AnalysisPass.c)
 *     NtfsNormalizeSecurityDescriptor @ 0x1C01B3BF4 (NtfsNormalizeSecurityDescriptor.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01B4CB0 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C01BBA4C (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BC300 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C01BDAF4 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BDC38 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C01BF0F8 (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C01BFB24 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01BFF78 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01C03C4 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01C094C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01C0D50 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C11C4 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01C3158 (NtfsVerifyAttributeRecord.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C01C7CB0 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfAllocateTxfScb @ 0x1C01C7F44 (TxfAllocateTxfScb.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C8074 (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01C8320 (TxfBuildIsolatedNormalizedName.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C01C88D0 (TxfBuildNameWalkUpFunction.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C01CD3CC (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C01CDCD0 (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01D751C (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlQueryRmInformation @ 0x1C01D90A0 (TxfFsctlQueryRmInformation.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C01DD330 (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfFilterDirectoryQuery @ 0x1C01DDABC (TxfFilterDirectoryQuery.c)
 *     TxfInsertIsoNames @ 0x1C01DE304 (TxfInsertIsoNames.c)
 *     TxfLogOldStreamData @ 0x1C01E207C (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01E5028 (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C01E6168 (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01E67B4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01E8278 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01E9AF0 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C01EEBB8 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01EF9C4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C01F1584 (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C01F7960 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C01FC928 (TxfUndoRenameStream.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C01FDEF0 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C01FF8E8 (TxfSaveUsnJournalEntryForCommit.c)
 *     NtfsLogEventInternal @ 0x1C01FFFCC (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C0202158 (NtOfsUpdateRecord.c)
 *     NtfsSetFsLabelInfo @ 0x1C0202B98 (NtfsSetFsLabelInfo.c)
 *     SetKeyTable @ 0x1C0204398 (SetKeyTable.c)
 *     EfsFileControl @ 0x1C0204700 (EfsFileControl.c)
 *     EfspValidateAndParseFsctl @ 0x1C02053B0 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C020605C (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppCreateContextBlock @ 0x1C0206644 (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C02076D0 (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C0207FB0 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C02080C0 (EfspCopyEfsKeyBlob.c)
 *     EfspGetFilePathExtension @ 0x1C02081C4 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C0208368 (EfspGetRequestorProcessName.c)
 *     FsLibRangeTrackGrowArray @ 0x1C020B88C (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C020BA70 (FsLibRangeTrackInsertNewRange.c)
 *     DriverEntry @ 0x1C020E048 (DriverEntry.c)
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
