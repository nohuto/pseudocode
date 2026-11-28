/*
 * XREFs of AllocateLocallyUniqueId @ 0x18006F2E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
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
