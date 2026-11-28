/*
 * XREFs of AllocateLocallyUniqueId @ 0x180072550
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall AllocateLocallyUniqueId(PLUID Luid)
{
  int LocallyUniqueId; // eax

  LocallyUniqueId = NtAllocateLocallyUniqueId(Luid);
  if ( LocallyUniqueId >= 0 )
    return 1;
  BaseSetLastNTError(LocallyUniqueId);
  return 0;
}
