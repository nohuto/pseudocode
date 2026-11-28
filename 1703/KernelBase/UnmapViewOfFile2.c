/*
 * XREFs of UnmapViewOfFile2 @ 0x18005CE10
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 *     OutputDebugStringA @ 0x180038690 (OutputDebugStringA.c)
 *     GetFileVersionInfoByHandle @ 0x18005C6B0 (GetFileVersionInfoByHandle.c)
 *     UnmapViewOfFileEx @ 0x18005CDF0 (UnmapViewOfFileEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall UnmapViewOfFile2(HANDLE Process, PVOID BaseAddress, ULONG UnmapFlags)
{
  NTSTATUS v6; // eax
  int v7; // ebx

  v6 = NtUnmapViewOfSectionEx(Process, BaseAddress, UnmapFlags);
  v7 = v6;
  if ( v6 >= 0 )
    return 1;
  if ( v6 == -1073741755 && Process == (HANDLE)-1LL )
  {
    if ( RtlFlushSecureMemoryCache(BaseAddress, 0LL) )
    {
      v7 = NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, UnmapFlags);
      if ( v7 >= 0 )
        return 1;
    }
  }
  BaseSetLastNTError(v7);
  return 0;
}
