/*
 * XREFs of NtfsRestartRemoveAttribute @ 0x1C0103BD0
 * Callers:
 *     DoAction @ 0x1C0090C6C (DoAction.c)
 *     MoveAttributeToOwnRecord @ 0x1C0091C98 (MoveAttributeToOwnRecord.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C009C2A0 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00F7C68 (NtfsSetTotalAllocatedField.c)
 *     NtfsMergeFileRecords @ 0x1C0180E50 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C01839F0 (NtfsRedoAttribute.c)
 *     NtfsRepairSwapAttributes @ 0x1C01C1190 (NtfsRepairSwapAttributes.c)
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
