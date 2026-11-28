/*
 * XREFs of RtlULongAdd @ 0x1C000AA40
 * Callers:
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtfsDeallocateClusters @ 0x1C00AE6AC (NtfsDeallocateClusters.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00BDF88 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00F7C68 (NtfsSetTotalAllocatedField.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C00F9D84 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsMergeFileRecords @ 0x1C0180E50 (NtfsMergeFileRecords.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01859B0 (NtfsBlockMftRecordAllocation.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0197D38 (NtfsCallQueryTieringRegionIoctl.c)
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
