/*
 * XREFs of SetDefaultDllDirectories @ 0x1800092E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetDefaultDllDirectories(DWORD DirectoryFlags)
{
  NTSTATUS v1; // eax

  v1 = LdrSetDefaultDllDirectories(DirectoryFlags);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v1);
  return 0;
}
