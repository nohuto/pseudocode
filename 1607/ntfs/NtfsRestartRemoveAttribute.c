/*
 * XREFs of NtfsRestartRemoveAttribute @ 0x1C00A04D0
 * Callers:
 *     DoAction @ 0x1C0098674 (DoAction.c)
 *     NtfsSetTotalAllocatedField @ 0x1C009D774 (NtfsSetTotalAllocatedField.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A09EC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     MoveAttributeToOwnRecord @ 0x1C0115884 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C0176F84 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C0178654 (NtfsRedoAttribute.c)
 *     NtfsRepairSwapAttributes @ 0x1C01BFB24 (NtfsRepairSwapAttributes.c)
 * Callees:
 *     <none>
 */

void *__fastcall NtfsRestartRemoveAttribute(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9

  v2 = a1 + a2;
  *(_DWORD *)(a1 + 24) -= *(_DWORD *)(v2 + 4);
  if ( (*(_BYTE *)(v2 + 22) & 1) != 0 )
    --*(_WORD *)(a1 + 18);
  return memmove((void *)(a1 + a2), (const void *)(v2 + *(unsigned int *)(v2 + 4)), *(_DWORD *)(a1 + 24) - a2);
}
