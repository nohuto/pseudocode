/*
 * XREFs of FindClose @ 0x18000D220
 * Callers:
 *     GetLongPathNameW @ 0x18000B520 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18000BAA0 (GetShortPathNameW.c)
 *     FindFirstFileA @ 0x18000D310 (FindFirstFileA.c)
 *     FindFirstFileNameW @ 0x180078600 (FindFirstFileNameW.c)
 *     FindFirstFileExA @ 0x180078FA0 (FindFirstFileExA.c)
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x1800BB308 (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z @ 0x1800BB530 (-DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z.c)
 *     GetInstalledMUILanguages @ 0x1800C1080 (GetInstalledMUILanguages.c)
 *     FindFirstStreamW @ 0x1800C6C80 (FindFirstStreamW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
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
