/*
 * XREFs of ?CreateGuid@PC_ENVIRONMENT@@SAJPEAU_GUID@@@Z @ 0x1C001E7E4
 * Callers:
 *     ?WritePartitionTable@PC_MBR@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000BDCC (-WritePartitionTable@PC_MBR@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?WritePartitionTable@PC_GPT@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000C650 (-WritePartitionTable@PC_GPT@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall PC_ENVIRONMENT::CreateGuid(UUID *Uuid)
{
  return ExUuidCreate(Uuid);
}
