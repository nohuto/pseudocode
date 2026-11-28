/*
 * XREFs of memmove @ 0x1C0028E80
 * Callers:
 *     NtfsCopyFromMdl @ 0x1C000162C (NtfsCopyFromMdl.c)
 *     NtfsFinishBuffers @ 0x1C00024F0 (NtfsFinishBuffers.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003478 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsReserveClusters @ 0x1C0005E68 (NtfsReserveClusters.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C000B444 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C000BA10 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C0017478 (NtfsUpdateCcbsForLcbMove.c)
 *     LfsFlushLfcb @ 0x1C001899C (LfsFlushLfcb.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C001A62C (NtfsTransferMaxDataSetRanges.c)
 *     NtfsExtendRestartTable @ 0x1C001B280 (NtfsExtendRestartTable.c)
 *     NtfsTransformUsaBlock @ 0x1C001CC4C (NtfsTransformUsaBlock.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C001E6D4 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsNonCachedResidentRead @ 0x1C001F418 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C001FB34 (NtfsResidentWrite.c)
 *     NtfsInsertNewRange @ 0x1C0020D50 (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0020E7C (NtfsGrowMcbArray.c)
 *     NtfsInitializeDirectory @ 0x1C0022DBC (NtfsInitializeDirectory.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0024AFC (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     TxfAddSavedDeletedLink @ 0x1C0026CAC (TxfAddSavedDeletedLink.c)
 *     TxfCheckName @ 0x1C0027878 (TxfCheckName.c)
 *     NtfsBuildAlignedMdl @ 0x1C0038D20 (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C00392FC (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCopyIntoMdl @ 0x1C00394AC (NtfsCopyIntoMdl.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003C0F4 (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsCollapseRanges @ 0x1C003E128 (NtfsCollapseRanges.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C003ED5C (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAppendNameToParent @ 0x1C003EF0C (NtfsAppendNameToParent.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0042834 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C0042E40 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C004368C (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C00446C4 (NtfsFileNameViaLcb.c)
 *     TxfClearDir @ 0x1C0047C54 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C004930C (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C004B6B0 (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C004BA6C (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C004C600 (NtfsLogEvent.c)
 *     EfspConstructNewPfileHeader @ 0x1C004E088 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C004F48C (rijndaelKeySched.c)
 *     DoAction @ 0x1C0090C6C (DoAction.c)
 *     MoveAttributeToOwnRecord @ 0x1C0091C98 (MoveAttributeToOwnRecord.c)
 *     NtfsQueryFileLayout @ 0x1C00936FC (NtfsQueryFileLayout.c)
 *     NtfsGetReparsePointValue @ 0x1C00960EC (NtfsGetReparsePointValue.c)
 *     NtfsAppendEa @ 0x1C0097B50 (NtfsAppendEa.c)
 *     NtfsCommonSetEa @ 0x1C0097D04 (NtfsCommonSetEa.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C0098468 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009BACC (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     LfsWriteRestartArea @ 0x1C009F828 (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1C00A0704 (LfsAllocateLbcb.c)
 *     NtfsPrefetchFile @ 0x1C00A5840 (NtfsPrefetchFile.c)
 *     NtOfsPutData @ 0x1C00AA544 (NtOfsPutData.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C00B1668 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsAddDelWindow @ 0x1C00B1B94 (NtfsAddDelWindow.c)
 *     NtfsInsertCachedRun @ 0x1C00B1D40 (NtfsInsertCachedRun.c)
 *     NtfsGetVolumeBitmap @ 0x1C00B24B8 (NtfsGetVolumeBitmap.c)
 *     NtfsRestartChangeValue @ 0x1C00B340C (NtfsRestartChangeValue.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B426C (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00B554C (NtfsUpdateFileNameInIndex.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B74B8 (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsRestartChangeMapping @ 0x1C00B8D80 (NtfsRestartChangeMapping.c)
 *     NtfsGetHighestVcn @ 0x1C00B8E50 (NtfsGetHighestVcn.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00B9C10 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00BA518 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00BD9A8 (NtfsAddDeallocatedRecords.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00BDEA0 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00BDF88 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BF800 (NtfsUpdateNormalizedName.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C00BFD94 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsFindPrefix @ 0x1C00C3100 (NtfsFindPrefix.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00C5360 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindStartingNode @ 0x1C00C5F80 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsQueryNameInfo @ 0x1C00CD000 (NtfsQueryNameInfo.c)
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00D03A0 (NtfsContinueIndexEnumeration.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00D0FC0 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C00D3100 (NtfsReadMftRecord.c)
 *     NtfsCheckAttributeRecord @ 0x1C00D36A0 (NtfsCheckAttributeRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00D6860 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsReadUsnJournal @ 0x1C00D8410 (NtfsReadUsnJournal.c)
 *     NtfsReadUsnWorker @ 0x1C00D96E0 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C00D9B48 (NtfsGetReparsePoint.c)
 *     NtfsCommonQueryEa @ 0x1C00DA174 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x1C00DA968 (NtfsQueryEaUserEaList.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00EAC20 (NtfsRestartIndexEnumeration.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00EB690 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C00EBC30 (NtfsQueryFsAttributeInfo.c)
 *     NtOfsReadRecords @ 0x1C00ED758 (NtOfsReadRecords.c)
 *     NtfsBuildRelativeName @ 0x1C00EDC60 (NtfsBuildRelativeName.c)
 *     NtfsQueryStreamsInfo @ 0x1C00EE5D8 (NtfsQueryStreamsInfo.c)
 *     NtfsParseNameForCreate @ 0x1C00EFFA0 (NtfsParseNameForCreate.c)
 *     NtfsMoveLcb @ 0x1C00F0B3C (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00F1580 (NtfsRenameLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00F1724 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsLookupEntry @ 0x1C00F41DC (NtfsLookupEntry.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     DeleteFromIndex @ 0x1C00F4E88 (DeleteFromIndex.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C00F55D8 (NtfsRestartDeleteSimpleAllocation.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C00F57C0 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C00F5AF0 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C00F5C14 (NtfsRestartChangeAttributeSize.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00F5CC8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00F7C68 (NtfsSetTotalAllocatedField.c)
 *     PushIndexRoot @ 0x1C00F820C (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00F87A4 (InsertWithBufferSplit.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FAC38 (NtfsChangeAttributeCompression.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00FC700 (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C00FEC54 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsCompactCachedRuns @ 0x1C00FEEC8 (NtfsCompactCachedRuns.c)
 *     NtfsDeleteDelWindow @ 0x1C00FF12C (NtfsDeleteDelWindow.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C0101870 (NtfsAddRecentlyDeallocated.c)
 *     NtfsGenerateDosName @ 0x1C0101C80 (NtfsGenerateDosName.c)
 *     NtfsPurgeKernelEA @ 0x1C0103B5C (NtfsPurgeKernelEA.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0103BD0 (NtfsRestartRemoveAttribute.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0104A70 (NtfsQueryEaSimpleScan.c)
 *     CreateAttributeList @ 0x1C0105EE0 (CreateAttributeList.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsCreatePrerestartScb @ 0x1C010E058 (NtfsCreatePrerestartScb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsGetOwnerId @ 0x1C0112254 (NtfsGetOwnerId.c)
 *     NtfsQueryViewIndex @ 0x1C01160A0 (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C0116DBC (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsGrowCachedRuns @ 0x1C0116EF0 (NtfsGrowCachedRuns.c)
 *     InitializeRestartState @ 0x1C011729C (InitializeRestartState.c)
 *     LfsReadRestartArea @ 0x1C01181B4 (LfsReadRestartArea.c)
 *     LfsCopyReadLogRecord @ 0x1C011839C (LfsCopyReadLogRecord.c)
 *     LfsOpenLogFile @ 0x1C0118700 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C0118A7C (LfsRestartLogFile.c)
 *     LfsFindLastLsn @ 0x1C011A1E8 (LfsFindLastLsn.c)
 *     TxfSortedArrayAddItem @ 0x1C011E554 (TxfSortedArrayAddItem.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0121998 (NtfsSendTrimRequestToStorage.c)
 *     NtfsGetVolumeInformation @ 0x1C0121F7C (NtfsGetVolumeInformation.c)
 *     EfspVolumeGetName @ 0x1C0122334 (EfspVolumeGetName.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     TxfCleanTxfDir @ 0x1C01240F4 (TxfCleanTxfDir.c)
 *     NtfsUpdateVolumeInfo @ 0x1C0124A00 (NtfsUpdateVolumeInfo.c)
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C013591C (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C0135FE8 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C013959C (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0139A80 (TxfBuildNameWalkUpFunction.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C013A43C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x1C013A8E4 (TxfInsertIsoNames.c)
 *     TxfCheckPathComponent @ 0x1C013CADC (TxfCheckPathComponent.c)
 *     TxfFilterDirectoryQuery @ 0x1C0140F6C (TxfFilterDirectoryQuery.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0142E6C (TxfFsctlQueryRmInformation.c)
 *     NtfsGetStatistics @ 0x1C0143D20 (NtfsGetStatistics.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0144A74 (NtfsWriteCorruptLogHeaderUnit.c)
 *     SplitFileRecord @ 0x1C014512C (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C01458CC (NtfsRestartWriteEndOfFileRecord.c)
 *     TxfAllocateTxfScb @ 0x1C0145D28 (TxfAllocateTxfScb.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C0145F30 (TxfSaveUsnJournalEntryForCommit.c)
 *     NtfsGrowStandardInformation @ 0x1C01461B8 (NtfsGrowStandardInformation.c)
 *     NtfsAddToAttributeList @ 0x1C01464BC (NtfsAddToAttributeList.c)
 *     NtfsSetFsLabelInfo @ 0x1C014867C (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateAttributeTable @ 0x1C0148C60 (NtfsUpdateAttributeTable.c)
 *     AnalysisPass @ 0x1C0149464 (AnalysisPass.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C017E0A4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C017F244 (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01809D8 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C0180E50 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C0182EA0 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01839F0 (NtfsRedoAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01859B0 (NtfsBlockMftRecordAllocation.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C018D4D8 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C018D590 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C018D66C (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C018D780 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C018D82C (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C018D934 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C018DA34 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C018DB24 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C018DBD0 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C018DCAC (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C018EFF0 (NtfsBuildPathNameForEventLog.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01904E8 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C0191074 (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C019175C (NtfsResizeCorruptionBuffer.c)
 *     NtfsOplockPrePostIrp @ 0x1C01930D0 (NtfsOplockPrePostIrp.c)
 *     NtfsDeleteEa @ 0x1C0194858 (NtfsDeleteEa.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C0194D40 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C0194FE4 (NtfsQueryLinksInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 *     NtfsAddLcnMatchToList @ 0x1C0197798 (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C0197ACC (NtfsAddLinkInformationToBuffer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0197D38 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C019B530 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C019B6D0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C019BEB0 (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C019C7D8 (NtfsGetStatisticsEx.c)
 *     NtfsLookupStreamFromCluster @ 0x1C019E42C (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C01A0870 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C01A0A88 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C01A1ECC (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C01A2780 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C01A35EC (NtfsScrubData.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01ABFC4 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C01AC504 (NtfsGrowLookupStack.c)
 *     NtfsGrowNameBuffer @ 0x1C01AD6A0 (NtfsGrowNameBuffer.c)
 *     WppTraceCallback @ 0x1C01AD8A0 (WppTraceCallback.c)
 *     NtfsCommonQueryQuota @ 0x1C01AE310 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01AE7A4 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C01B0DE0 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C01B10D4 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C01B219C (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01B2AA4 (NtfsUpdateQuotaDefaults.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01B68A4 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B7004 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01BAE28 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C01BD3C4 (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BDC78 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C01BF498 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BF5DC (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C01C07F0 (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C01C1190 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01C15E4 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01C1A30 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01C1FB8 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01C23CC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C2850 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01C4804 (NtfsVerifyAttributeRecord.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C7634 (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01C78E4 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C01C9D80 (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01CD288 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenFileCheckId @ 0x1C01CF5C4 (TxfOpenFileCheckId.c)
 *     TxfLogOldStreamData @ 0x1C01D2E64 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01D5A98 (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C01D6BA8 (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01D8CD4 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01DA388 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01DF864 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C01E128C (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C01E55E0 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 *     NtfsLogEventInternal @ 0x1C01EAFCC (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C01EBDC4 (NtOfsUpdateRecord.c)
 *     EfsFileControl @ 0x1C01ED480 (EfsFileControl.c)
 *     EfspValidateAndParseFsctl @ 0x1C01EE0B0 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C01EEAAC (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppBuildExclusionsList @ 0x1C01EEEF8 (EdppBuildExclusionsList.c)
 *     EdppCreateContextBlock @ 0x1C01EF18C (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C01F0234 (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C01F0AE8 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C01F0BF8 (EfspCopyEfsKeyBlob.c)
 *     EfspGetFilePathExtension @ 0x1C01F0CEC (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C01F0E8C (EfspGetRequestorProcessName.c)
 *     FsLibRangeTrackGrowArray @ 0x1C01F2E60 (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C01F3044 (FsLibRangeTrackInsertNewRange.c)
 *     FsLibInitializeBucketsInfo @ 0x1C01F4000 (FsLibInitializeBucketsInfo.c)
 *     DriverEntry @ 0x1C01F4168 (DriverEntry.c)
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
