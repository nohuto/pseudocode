/*
 * XREFs of UnmapViewOfFileEx @ 0x180054010
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     GetFileVersionInfoByHandle @ 0x180053DB0 (GetFileVersionInfoByHandle.c)
 *     OutputDebugStringA @ 0x180071A70 (OutputDebugStringA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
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
