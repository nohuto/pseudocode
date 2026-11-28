/*
 * XREFs of NtfsUninitializeCorruptionReference @ 0x1C018A01C
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C003618C (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsFreeRepairItem @ 0x1C0041310 (NtfsFreeRepairItem.c)
 *     NtfsInitiateRepair @ 0x1C00415F8 (NtfsInitiateRepair.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01825D8 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0182B24 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C0183068 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018330C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01835B8 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C018388C (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C0183B30 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsBuildCorruptionSimple @ 0x1C0185D34 (NtfsBuildCorruptionSimple.c)
 *     NtfsCorruptionWorker @ 0x1C01866A0 (NtfsCorruptionWorker.c)
 *     NtfsDecideCorruption @ 0x1C0186850 (NtfsDecideCorruption.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C018765C (NtfsFreeCorruptionLruElement.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C0188834 (NtfsPostCorruptionWorkItem.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01889CC (NtfsProcessAttachedCorruptions.c)
 *     NtfsVerifyCorruption @ 0x1C018A384 (NtfsVerifyCorruption.c)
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
