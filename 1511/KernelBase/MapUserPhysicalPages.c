/*
 * XREFs of MapUserPhysicalPages @ 0x1800C18A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall MapUserPhysicalPages(PVOID VirtualAddress, ULONG_PTR NumberOfPages, PULONG_PTR PageArray)
{
  int v3; // eax

  v3 = NtMapUserPhysicalPages(VirtualAddress, NumberOfPages, PageArray);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
