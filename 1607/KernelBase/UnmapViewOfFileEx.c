/*
 * XREFs of UnmapViewOfFileEx @ 0x180058490
 * Callers:
 *     OutputDebugStringA @ 0x1800267B0 (OutputDebugStringA.c)
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     GetFileVersionInfoByHandle @ 0x180058230 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __cdecl UnmapViewOfFileEx(PVOID BaseAddress, ULONG UnmapFlags)
{
  NTSTATUS v4; // eax
  int v5; // ebx

  v4 = NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, UnmapFlags);
  v5 = v4;
  if ( v4 >= 0 )
    return 1;
  if ( v4 == -1073741755 )
  {
    if ( RtlFlushSecureMemoryCache(BaseAddress, 0LL) )
    {
      v5 = NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, UnmapFlags);
      if ( v5 >= 0 )
        return 1;
    }
  }
  BaseSetLastNTError(v5);
  return 0;
}
