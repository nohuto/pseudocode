/*
 * XREFs of RtlULongAdd @ 0x1C00060BC
 * Callers:
 *     NtfsExtendRestartTable @ 0x1C0021CF4 (NtfsExtendRestartTable.c)
 *     DoAction @ 0x1C0098674 (DoAction.c)
 *     LfsFindLogRecord @ 0x1C009BF5C (LfsFindLogRecord.c)
 *     NtfsSetTotalAllocatedField @ 0x1C009D774 (NtfsSetTotalAllocatedField.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     NtfsDeallocateClusters @ 0x1C00A78F0 (NtfsDeallocateClusters.c)
 *     NtfsLocateEaByName @ 0x1C00AD398 (NtfsLocateEaByName.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00F7BD0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C00FD620 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     InitializeRestartState @ 0x1C0133BDC (InitializeRestartState.c)
 *     LfsLsnFinalOffset @ 0x1C01395BC (LfsLsnFinalOffset.c)
 *     NtfsMergeFileRecords @ 0x1C0176F84 (NtfsMergeFileRecords.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C017B250 (NtfsBlockMftRecordAllocation.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C0187AA8 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0191A1C (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0198B34 (NtfsLookupStreamFromCluster.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A4F50 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongAdd(ULONG ulAugend, ULONG ulAddend, ULONG *pulResult)
{
  if ( ulAugend + ulAddend < ulAugend )
  {
    *pulResult = -1;
    return -1073741675;
  }
  else
  {
    *pulResult = ulAugend + ulAddend;
    return 0;
  }
}
