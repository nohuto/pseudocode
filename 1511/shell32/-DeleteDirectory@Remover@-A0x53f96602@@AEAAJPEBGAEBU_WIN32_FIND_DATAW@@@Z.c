/*
 * XREFs of ?DeleteDirectory@Remover@?A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z @ 0x18055D160
 * Callers:
 *     ?VisitorCallback@Remover@?A0x53f96602@@SAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x18055D4B0 (-VisitorCallback@Remover@-A0x53f96602@@SAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     SetFileAttributesW_0 @ 0x18016673C (SetFileAttributesW_0.c)
 *     RemoveDirectoryW_0 @ 0x180166748 (RemoveDirectoryW_0.c)
 */

__int64 __fastcall `anonymous namespace'::Remover::DeleteDirectory(
        _anonymous_namespace_::Remover *this,
        const unsigned __int16 *a2,
        const struct _WIN32_FIND_DATAW *a3)
{
  ULONG LastWin32Error; // ebx

  LastWin32Error = 0;
  if ( !RemoveDirectoryW_0(a2) )
  {
    LastWin32Error = RtlGetLastWin32Error();
    if ( LastWin32Error == 5 && (a3->dwFileAttributes & 1) != 0 )
    {
      if ( SetFileAttributesW_0(a2, a3->dwFileAttributes & 0xFFFFFFFE) && RemoveDirectoryW_0(a2) )
        return 0;
      else
        return RtlGetLastWin32Error();
    }
  }
  return LastWin32Error;
}
