/*
 * XREFs of ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800B7D00
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileW @ 0x18002FCA0 (CreateFileW.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18006AD78 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     SetFileTime @ 0x18006EDF0 (SetFileTime.c)
 *     ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x1800B7B58 (-IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z.c)
 */

__int64 __fastcall RoamingTimestampFixer::WalkFileSystemVisitor(
        const struct _FILETIME *a1,
        const unsigned __int16 *a2,
        const struct _WIN32_FIND_DATAW *a3)
{
  Common *FileW; // rax
  Common *v6; // rbx
  void *v7; // rdx
  ULONG LastWin32Error; // edi
  void *v9; // rdx

  if ( (a3->dwFileAttributes & 0x10) == 0 && StateFileTime::IsInRange(a1, a1 + 1, &a3->ftLastWriteTime) )
  {
    FileW = (Common *)CreateFileW(a2, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
    v6 = FileW;
    if ( FileW == (Common *)-1LL || !SetFileTime(FileW, 0LL, 0LL, a1 + 2) )
    {
      LastWin32Error = RtlGetLastWin32Error();
      Common::CloseHandleHelper(v6, v9);
      return LastWin32Error;
    }
    Common::CloseHandleHelper(v6, v7);
  }
  return 0LL;
}
