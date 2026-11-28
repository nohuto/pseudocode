/*
 * XREFs of ?CreateGuid@PC_ENVIRONMENT@@SAJPEAU_GUID@@@Z @ 0x1C00239AC
 * Callers:
 *     ?WritePartitionTable@PC_GPT@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0006C30 (-WritePartitionTable@PC_GPT@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     ?WritePartitionTable@PC_MBR@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000D9F0 (-WritePartitionTable@PC_MBR@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall PC_ENVIRONMENT::CreateGuid(UUID *Uuid)
{
  return ExUuidCreate(Uuid);
}
