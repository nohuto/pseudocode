/*
 * XREFs of FindClose @ 0x180026FD0
 * Callers:
 *     FindFirstFileA @ 0x18000D8E0 (FindFirstFileA.c)
 *     GetLongPathNameW @ 0x180024980 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x1800252C0 (GetShortPathNameW.c)
 *     FindFirstFileNameW @ 0x180082940 (FindFirstFileNameW.c)
 *     ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z @ 0x1800D3690 (-DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800D40BC (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 *     GetInstalledMUILanguages @ 0x1800E0F8C (GetInstalledMUILanguages.c)
 *     FindFirstFileExA @ 0x1800E76A0 (FindFirstFileExA.c)
 *     FindFirstStreamW @ 0x1800E7820 (FindFirstStreamW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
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
