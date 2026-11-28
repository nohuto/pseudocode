/*
 * XREFs of memmove @ 0x1C002A300
 * Callers:
 *     NtfsCopyFromMdl @ 0x1C0001ABC (NtfsCopyFromMdl.c)
 *     NtfsReserveClusters @ 0x1C0002280 (NtfsReserveClusters.c)
 *     LfsFlushLfcb @ 0x1C0006070 (LfsFlushLfcb.c)
 *     NtfsLookupRealAllocation @ 0x1C0010170 (NtfsLookupRealAllocation.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0011C24 (NtfsDefineNtfsMcbRange.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0012324 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C00127A8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C0012CD0 (NtfsNonCachedResidentRead.c)
 *     NtfsExtendRestartTable @ 0x1C0019CD4 (NtfsExtendRestartTable.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C001AE54 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsFinishBuffers @ 0x1C001BEF0 (NtfsFinishBuffers.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C001D82C (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsTransformUsaBlock @ 0x1C001DBB8 (NtfsTransformUsaBlock.c)
 *     NtfsResidentWrite @ 0x1C0021618 (NtfsResidentWrite.c)
 *     NtfsInsertNewRange @ 0x1C0021A78 (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0021E44 (NtfsGrowMcbArray.c)
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0026230 (NtfsTransferMaxDataSetRanges.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0026A20 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     TxfAddSavedDeletedLink @ 0x1C0028CE0 (TxfAddSavedDeletedLink.c)
 *     TxfCheckName @ 0x1C0028F40 (TxfCheckName.c)
 *     NtfsBuildAlignedMdl @ 0x1C003A8A0 (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C003AE84 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCopyIntoMdl @ 0x1C003B038 (NtfsCopyIntoMdl.c)
 *     NtfsCollapseRanges @ 0x1C00405D0 (NtfsCollapseRanges.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C0041258 (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAppendNameToParent @ 0x1C004141C (NtfsAppendNameToParent.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0045200 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C0045814 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C0046064 (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C00471B0 (NtfsFileNameViaLcb.c)
 *     TxfClearDir @ 0x1C004B534 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C004CC18 (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C004F200 (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C004F5EC (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C00501C4 (NtfsLogEvent.c)
 *     EfspConstructNewPfileHeader @ 0x1C00521C8 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C00544DC (rijndaelKeySched.c)
 *     CreateNewEventEntry @ 0x1C0055568 (CreateNewEventEntry.c)
 *     NtfsGetVolumeBitmap @ 0x1C009D574 (NtfsGetVolumeBitmap.c)
 *     NtfsQueryFileLayout @ 0x1C009DEF4 (NtfsQueryFileLayout.c)
 *     DoAction @ 0x1C009F228 (DoAction.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00A11E0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00A35F8 (NtfsCreateNonresidentWithValue.c)
 *     PushIndexRoot @ 0x1C00A6944 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00A6FE4 (InsertWithBufferSplit.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00A8CC8 (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsDeallocateRecord @ 0x1C00A9C00 (NtfsDeallocateRecord.c)
 *     NtfsPrefetchFile @ 0x1C00AE5F0 (NtfsPrefetchFile.c)
 *     NtfsGetReparsePoint @ 0x1C00B20B4 (NtfsGetReparsePoint.c)
 *     NtfsReadUsnWorker @ 0x1C00B2950 (NtfsReadUsnWorker.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B41FC (NtfsRestartIndexEnumeration.c)
 *     NtfsReadUsnJournal @ 0x1C00B4C60 (NtfsReadUsnJournal.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00B8BA0 (NtfsContinueIndexEnumeration.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00B99C0 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 *     NtfsCheckAttributeRecord @ 0x1C00BC5A0 (NtfsCheckAttributeRecord.c)
 *     NtfsBuildRelativeName @ 0x1C00BD690 (NtfsBuildRelativeName.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BDDC0 (NtfsUpdateNormalizedName.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsFindPrefix @ 0x1C00C5BB0 (NtfsFindPrefix.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00C62E0 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindStartingNode @ 0x1C00C6F30 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsQueryNameInfo @ 0x1C00CE5C0 (NtfsQueryNameInfo.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00D05F0 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtOfsPutData @ 0x1C00D6EEC (NtOfsPutData.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C00D83E0 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsCommonQueryEa @ 0x1C00D881C (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x1C00D8EF0 (NtfsQueryEaUserEaList.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00D91D4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C00D9318 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsRestartInsertAttribute @ 0x1C00D9B28 (NtfsRestartInsertAttribute.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00DB5D8 (NtfsUpdateFileNameInIndex.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     NtfsRestartChangeMapping @ 0x1C00DF0E4 (NtfsRestartChangeMapping.c)
 *     NtfsGetHighestVcn @ 0x1C00DF1B8 (NtfsGetHighestVcn.c)
 *     NtfsRestartChangeValue @ 0x1C00DF610 (NtfsRestartChangeValue.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00E04AC (NtfsRestartInsertSimpleAllocation.c)
 *     DeleteFromIndex @ 0x1C00E0CEC (DeleteFromIndex.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00E1548 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C00E2968 (NtfsRestartDeleteSimpleAllocation.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00E7734 (NtfsAddDeallocatedRecords.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00E7DBC (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00E7EB0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00E8808 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsRenameLcb @ 0x1C00E8A6C (NtfsRenameLcb.c)
 *     NtOfsReadRecords @ 0x1C00E9618 (NtOfsReadRecords.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00E9F70 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C00EA4E4 (NtfsQueryFsAttributeInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsLookupEntry @ 0x1C00ECCD4 (NtfsLookupEntry.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED63C (NtfsRemoveLinkViaFlags.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C00FCDE4 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsPurgeKernelEA @ 0x1C0102D98 (NtfsPurgeKernelEA.c)
 *     NtfsCommonSetEa @ 0x1C01036C4 (NtfsCommonSetEa.c)
 *     NtfsAppendEa @ 0x1C0104484 (NtfsAppendEa.c)
 *     NtfsGrowCachedRuns @ 0x1C01051F0 (NtfsGrowCachedRuns.c)
 *     NtfsCompactCachedRuns @ 0x1C0105378 (NtfsCompactCachedRuns.c)
 *     NtfsAddDelWindow @ 0x1C0105754 (NtfsAddDelWindow.c)
 *     NtfsInsertCachedRun @ 0x1C0105910 (NtfsInsertCachedRun.c)
 *     NtfsDeleteDelWindow @ 0x1C01061E8 (NtfsDeleteDelWindow.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C01089B4 (FsLibSummarizeVolumePerfData.c)
 *     FsLibSummarizeVolumeIoTypeGroupPerfData @ 0x1C0108C38 (FsLibSummarizeVolumeIoTypeGroupPerfData.c)
 *     NtfsMoveLcb @ 0x1C010CC1C (NtfsMoveLcb.c)
 *     NtfsParseNameForCreate @ 0x1C010CF38 (NtfsParseNameForCreate.c)
 *     NtfsQueryStreamsInfo @ 0x1C010E14C (NtfsQueryStreamsInfo.c)
 *     LfsWriteRestartArea @ 0x1C010E6D8 (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1C010F550 (LfsAllocateLbcb.c)
 *     NtfsGenerateDosName @ 0x1C0110680 (NtfsGenerateDosName.c)
 *     MoveAttributeToOwnRecord @ 0x1C0110A2C (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0111734 (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C0111EDC (NtfsRestartWriteEndOfFileRecord.c)
 *     CreateAttributeList @ 0x1C01121CC (CreateAttributeList.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C01123FC (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C0112734 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0112854 (NtfsRestartChangeAttributeSize.c)
 *     NtfsQueryEaSimpleScan @ 0x1C011290C (NtfsQueryEaSimpleScan.c)
 *     NtfsGetReparsePointValue @ 0x1C0112A50 (NtfsGetReparsePointValue.c)
 *     LfsCopyReadLogRecord @ 0x1C01163AC (LfsCopyReadLogRecord.c)
 *     NtfsChangeAttributeCompression @ 0x1C01178F8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0118188 (NtfsSetTotalAllocatedField.c)
 *     NtfsAddToAttributeList @ 0x1C0118938 (NtfsAddToAttributeList.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C011C5B4 (NtfsBuildPathNameForEventLog.c)
 *     NtfsGetOwnerId @ 0x1C012033C (NtfsGetOwnerId.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsCreatePrerestartScb @ 0x1C0123C88 (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C01297E4 (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C012A4C0 (NtfsInitializeViewIndexSearchKey.c)
 *     LfsOpenLogFile @ 0x1C012AA5C (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C012ADDC (LfsRestartLogFile.c)
 *     InitializeRestartState @ 0x1C012CAD4 (InitializeRestartState.c)
 *     LfsReadRestartArea @ 0x1C012D98C (LfsReadRestartArea.c)
 *     LfsFindLastLsn @ 0x1C012DB74 (LfsFindLastLsn.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C012FC4C (NtfsTelemetryReadIoPerfRegistry.c)
 *     TxfSortedArrayAddItem @ 0x1C0132028 (TxfSortedArrayAddItem.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C013A9D8 (NtfsSendTrimRequestToStorage.c)
 *     NtfsGetVolumeInformation @ 0x1C013C874 (NtfsGetVolumeInformation.c)
 *     EfspVolumeGetName @ 0x1C013E680 (EfspVolumeGetName.c)
 *     TxfCleanTxfDir @ 0x1C013EBF4 (TxfCleanTxfDir.c)
 *     NtfsUpdateVolumeInfo @ 0x1C013F620 (NtfsUpdateVolumeInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C014E22C (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C014E964 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C0151EF4 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0152410 (TxfBuildNameWalkUpFunction.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0152DF4 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x1C0153274 (TxfInsertIsoNames.c)
 *     TxfCheckPathComponent @ 0x1C01546B8 (TxfCheckPathComponent.c)
 *     NtfsGetStatistics @ 0x1C0156330 (NtfsGetStatistics.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0157D28 (TxfFsctlQueryRmInformation.c)
 *     TxfAllocateTxfScb @ 0x1C015A874 (TxfAllocateTxfScb.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C015AA10 (TxfSaveUsnJournalEntryForCommit.c)
 *     NtfsGrowStandardInformation @ 0x1C015ABD0 (NtfsGrowStandardInformation.c)
 *     NtfsSetFsLabelInfo @ 0x1C015C028 (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateAttributeTable @ 0x1C015C1B4 (NtfsUpdateAttributeTable.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0192C3C (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C019401C (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01940F0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C0195B68 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C0196058 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C0196BD8 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C0197720 (NtfsRedoAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C019AF6C (NtfsBlockMftRecordAllocation.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C01A1A20 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C01A41F4 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C01A42B4 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C01A4398 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C01A449C (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C01A4558 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C01A4650 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C01A4748 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C01A4834 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C01A48F0 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C01A49CC (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01A6AC8 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C01A76B4 (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01A7D80 (NtfsResizeCorruptionBuffer.c)
 *     NtfsOplockPrePostIrp @ 0x1C01A95F0 (NtfsOplockPrePostIrp.c)
 *     NtfsDeleteEa @ 0x1C01ACB50 (NtfsDeleteEa.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01AD004 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C01AD2AC (NtfsQueryLinksInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 *     NtfsAddLcnMatchToList @ 0x1C01AFFF0 (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01B0330 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01B0660 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C01B4C20 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01B4DC0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C01B5678 (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C01B5FC4 (NtfsGetStatisticsEx.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01B7848 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C01B9DB0 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C01B9FD0 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C01BB730 (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C01BBFE8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C01BD120 (NtfsScrubData.c)
 *     NtfsWriteRawEncrypted @ 0x1C01C3724 (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01C68FC (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C01C6E14 (NtfsGrowLookupStack.c)
 *     NtfsGrowNameBuffer @ 0x1C01C7E90 (NtfsGrowNameBuffer.c)
 *     WppTraceCallback @ 0x1C01C8210 (WppTraceCallback.c)
 *     NtfsCommonQueryQuota @ 0x1C01C8D5C (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01C91F4 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C01CB8C4 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C01CBBCC (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C01CCCA4 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01CD5C0 (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1C01CF170 (AnalysisPass.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01D2174 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01D663C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C01D8BF8 (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01D9500 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C01DAD2C (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C01DC0A4 (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C01DCA78 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01DCEDC (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01DD328 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01DD8A8 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01DDCB4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01DE12C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01E00F8 (NtfsVerifyAttributeRecord.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01E3D8C (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01E4040 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C01E7030 (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01EC968 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 *     TxfFilterDirectoryQuery @ 0x1C01F0438 (TxfFilterDirectoryQuery.c)
 *     TxfLogOldStreamData @ 0x1C01F2FA8 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01F5C38 (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C01F6D34 (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01FA418 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02002C0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C0201E28 (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C02062C0 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 *     NtfsLogEventInternal @ 0x1C020CA00 (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C020D810 (NtOfsUpdateRecord.c)
 *     SetKeyTable @ 0x1C020F300 (SetKeyTable.c)
 *     EfsFileControl @ 0x1C020F660 (EfsFileControl.c)
 *     EfspValidateAndParseFsctl @ 0x1C0210A74 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C021173C (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppCreateContextBlock @ 0x1C0211D38 (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C0212F20 (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C0213870 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C0213984 (EfspCopyEfsKeyBlob.c)
 *     EfspGetFilePathExtension @ 0x1C0213A74 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C0213C3C (EfspGetRequestorProcessName.c)
 *     FsLibRangeTrackGrowArray @ 0x1C021731C (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C0217508 (FsLibRangeTrackInsertNewRange.c)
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
