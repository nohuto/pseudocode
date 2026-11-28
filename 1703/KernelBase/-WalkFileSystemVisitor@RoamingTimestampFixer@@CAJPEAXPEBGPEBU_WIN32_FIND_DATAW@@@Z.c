/*
 * XREFs of ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800C8DF0
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileW @ 0x18003EA60 (CreateFileW.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     SetFileTime @ 0x180074FD0 (SetFileTime.c)
 *     ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x1800C8C4C (-IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z.c)
 */

__int64 __fastcall RoamingTimestampFixer::WalkFileSystemVisitor(
        const struct _FILETIME *a1,
        const unsigned __int16 *a2,
        const struct _WIN32_FIND_DATAW *a3)
{
  HANDLE FileW; // rax
  void *v6; // rbx
  ULONG LastWin32Error; // edi

  if ( (a3->dwFileAttributes & 0x10) == 0 && StateFileTime::IsInRange(a1, a1 + 1, &a3->ftLastWriteTime) )
  {
    FileW = CreateFileW(a2, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
    v6 = FileW;
    if ( FileW == (HANDLE)-1LL )
      return RtlGetLastWin32Error();
    if ( !SetFileTime(FileW, 0LL, 0LL, a1 + 2) )
    {
      LastWin32Error = RtlGetLastWin32Error();
      if ( v6 )
        CloseHandle(v6);
      return LastWin32Error;
    }
    if ( v6 )
      CloseHandle(v6);
  }
  return 0LL;
}
