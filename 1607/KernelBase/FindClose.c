/*
 * XREFs of FindClose @ 0x1800196F0
 * Callers:
 *     GetShortPathNameW @ 0x180015FA0 (GetShortPathNameW.c)
 *     GetLongPathNameW @ 0x180018D20 (GetLongPathNameW.c)
 *     FindFirstFileA @ 0x180063040 (FindFirstFileA.c)
 *     FindFirstFileNameW @ 0x180078CF0 (FindFirstFileNameW.c)
 *     FindFirstFileExA @ 0x180079220 (FindFirstFileExA.c)
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x1800BB5C8 (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z @ 0x1800BB800 (-DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z.c)
 *     GetInstalledMUILanguages @ 0x1800C24F0 (GetInstalledMUILanguages.c)
 *     FindFirstStreamW @ 0x1800C8B60 (FindFirstStreamW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall FindClose(HANDLE hFindFile)
{
  _RTL_CRITICAL_SECTION *v2; // r14
  void *v3; // rbx
  void *v4; // rsi
  NTSTATUS v5; // eax

  if ( hFindFile == HANDLE_FLAG_INHERIT )
    return 1;
  if ( hFindFile == (HANDLE)-1LL )
  {
    RtlSetLastWin32Error(6u);
    return 0;
  }
  else
  {
    v2 = (_RTL_CRITICAL_SECTION *)((char *)hFindFile + 40);
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
    v3 = *(void **)hFindFile;
    v4 = (void *)*((_QWORD *)hFindFile + 1);
    *(_QWORD *)hFindFile = -1LL;
    *((_QWORD *)hFindFile + 1) = 0LL;
    RtlLeaveCriticalSection(v2);
    v5 = NtClose(v3);
    if ( v5 < 0 )
    {
      BaseSetLastNTError((unsigned int)v5);
      return 0;
    }
    else
    {
      if ( v4 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
      RtlDeleteCriticalSection(v2);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, hFindFile);
      return 1;
    }
  }
}
