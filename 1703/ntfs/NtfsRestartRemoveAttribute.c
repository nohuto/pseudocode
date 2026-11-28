/*
 * XREFs of NtfsRestartRemoveAttribute @ 0x1C00E1548
 * Callers:
 *     DoAction @ 0x1C009F228 (DoAction.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A569C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     MoveAttributeToOwnRecord @ 0x1C0110A2C (MoveAttributeToOwnRecord.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0118188 (NtfsSetTotalAllocatedField.c)
 *     NtfsMergeFileRecords @ 0x1C0196058 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C0197720 (NtfsRedoAttribute.c)
 *     NtfsRepairSwapAttributes @ 0x1C01DCA78 (NtfsRepairSwapAttributes.c)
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
