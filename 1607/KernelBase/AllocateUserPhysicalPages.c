/*
 * XREFs of AllocateUserPhysicalPages @ 0x1800C29F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall AllocateUserPhysicalPages(HANDLE hProcess, PULONG_PTR NumberOfPages, PULONG_PTR PageArray)
{
  int UserPhysicalPages; // eax

  UserPhysicalPages = NtAllocateUserPhysicalPages(hProcess, NumberOfPages, PageArray);
  if ( UserPhysicalPages >= 0 )
    return 1;
  BaseSetLastNTError(UserPhysicalPages);
  return 0;
}
