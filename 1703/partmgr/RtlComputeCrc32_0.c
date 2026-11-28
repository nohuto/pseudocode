/*
 * XREFs of RtlComputeCrc32_0 @ 0x1C0008076
 * Callers:
 *     ?Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z @ 0x1C00077EC (-Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall RtlComputeCrc32_0(ULONG InitialCrc, PUCHAR Buffer, ULONG Length)
{
  return RtlComputeCrc32(InitialCrc, Buffer, Length);
}
