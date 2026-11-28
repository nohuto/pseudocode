/*
 * XREFs of NtfsUninitializeCorruptionReference @ 0x1C01A8F6C
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0039B14 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsFreeRepairItem @ 0x1C0043D4C (NtfsFreeRepairItem.c)
 *     NtfsInitiateRepair @ 0x1C0044040 (NtfsInitiateRepair.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01A1E80 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01A23B8 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01A28E4 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A2B74 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01A2E04 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01A30DC (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01A336C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01A5528 (NtfsBuildCorruptionSimple.c)
 *     NtfsCorruptionWorker @ 0x1C01A5790 (NtfsCorruptionWorker.c)
 *     NtfsDecideCorruption @ 0x1C01A5944 (NtfsDecideCorruption.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C01A6764 (NtfsFreeCorruptionLruElement.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C01A77D4 (NtfsPostCorruptionWorkItem.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01A7974 (NtfsProcessAttachedCorruptions.c)
 *     NtfsVerifyCorruption @ 0x1C01A91A4 (NtfsVerifyCorruption.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUninitializeCorruptionReference(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 8);
  if ( (result & 1) != 0 )
  {
    if ( (result & 2) != 0 )
      ExFreePoolWithTag(*(PVOID *)a1, 0);
    result = 0LL;
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
