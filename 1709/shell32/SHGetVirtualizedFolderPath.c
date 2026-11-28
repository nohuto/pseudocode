/*
 * XREFs of SHGetVirtualizedFolderPath @ 0x18047D0DC
 * Callers:
 *     ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180226F40 (-_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     SHDoFilesExistForVirtualizedFolder @ 0x18047D008 (SHDoFilesExistForVirtualizedFolder.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x1804BEB90 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetVirtualizedFolderPath(LPCWSTR pszPath, char *a2)
{
  HRESULT v4; // ebx
  const WCHAR *NextComponentW; // rax
  WCHAR Dst[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = -2147024809;
  if ( pszPath && PathIsDirectoryW(pszPath) )
  {
    if ( !ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\VirtualStore", Dst, 0x104u) )
      return (unsigned int)ResultFromKnownLastError();
    NextComponentW = PathFindNextComponentW(pszPath);
    v4 = PathCchAppend(Dst, 0x104uLL, NextComponentW);
    if ( v4 >= 0 )
      return (unsigned int)StringCchCopyW(a2, 260LL, (char *)Dst);
  }
  return (unsigned int)v4;
}
