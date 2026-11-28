/*
 * XREFs of UnmapViewOfFile2 @ 0x180021F10
 * Callers:
 *     OutputDebugStringA @ 0x1800133A0 (OutputDebugStringA.c)
 *     GetFileVersionInfoByHandle @ 0x180021AB0 (GetFileVersionInfoByHandle.c)
 *     UnmapViewOfFileEx @ 0x180021EF0 (UnmapViewOfFileEx.c)
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall UnmapViewOfFile2(HANDLE Process, PVOID BaseAddress, ULONG UnmapFlags)
{
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx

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
  BaseSetLastNTError((unsigned int)v7);
  return 0;
}
