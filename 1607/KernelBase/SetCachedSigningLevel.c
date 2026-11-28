/*
 * XREFs of SetCachedSigningLevel @ 0x1800092A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetCachedSigningLevel(PHANDLE SourceFiles, ULONG SourceFileCount, ULONG Flags, HANDLE TargetFile)
{
  NTSTATUS v4; // eax

  v4 = NtSetCachedSigningLevel(Flags, 0, SourceFiles, SourceFileCount, TargetFile);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v4);
  return 0;
}
