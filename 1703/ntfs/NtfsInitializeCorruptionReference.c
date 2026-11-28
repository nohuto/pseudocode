/*
 * XREFs of NtfsInitializeCorruptionReference @ 0x1C01A6AC8
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0039B14 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsInitiateRepair @ 0x1C0044040 (NtfsInitiateRepair.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C019F4C0 (NtfsCorruptLogDecideCorruptionBatch.c)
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
 *     NtfsPostCorruptionWorkItem @ 0x1C01A77D4 (NtfsPostCorruptionWorkItem.c)
 *     NtfsTestCorruptionLru @ 0x1C01A8728 (NtfsTestCorruptionLru.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 */

__int64 __fastcall NtfsInitializeCorruptionReference(__int64 a1, _DWORD *a2, int a3, unsigned int a4, char a5)
{
  unsigned int v5; // edi
  __int64 result; // rax
  PVOID PoolWithTag; // rax

  v5 = a4;
  if ( a5 )
  {
    if ( a4 )
      goto LABEL_9;
    if ( !a2 )
    {
      v5 = 1024;
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  if ( !a2 )
    return 3221225485LL;
  if ( !a4 )
LABEL_8:
    v5 = a2[1];
LABEL_9:
  if ( v5 < 0x20 )
    return 3221225507LL;
  if ( a2 && v5 < a2[1] )
    return 2147483653LL;
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v5, 0x6346744Eu);
    *(_QWORD *)a1 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    if ( a2 )
      memmove(PoolWithTag, a2, (unsigned int)a2[1]);
    *(_DWORD *)(a1 + 8) = a3 | 2;
  }
  else
  {
    *(_QWORD *)a1 = a2;
    *(_DWORD *)(a1 + 8) = a3;
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  result = 0LL;
  *(_DWORD *)(a1 + 12) = v5;
  return result;
}
