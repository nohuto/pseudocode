/*
 * XREFs of NtfsRestartRemoveAttribute @ 0x1C00FAE54
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00FB2C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0114838 (NtfsSetTotalAllocatedField.c)
 *     MoveAttributeToOwnRecord @ 0x1C0149CA0 (MoveAttributeToOwnRecord.c)
 *     DoAction @ 0x1C014FF74 (DoAction.c)
 *     NtfsMergeFileRecords @ 0x1C01AAF90 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C01AC63C (NtfsRedoAttribute.c)
 *     NtfsRepairSwapAttributes @ 0x1C01EE890 (NtfsRepairSwapAttributes.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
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
