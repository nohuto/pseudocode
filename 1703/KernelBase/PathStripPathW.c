/*
 * XREFs of PathStripPathW @ 0x180007400
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 *     PathFindFileNameW @ 0x180058EB0 (PathFindFileNameW.c)
 */

void __stdcall PathStripPathW(LPWSTR pszPath)
{
  const unsigned __int16 *FileNameW; // rdi
  int v3; // eax

  if ( pszPath )
  {
    FileNameW = PathFindFileNameW(pszPath);
    if ( FileNameW != pszPath )
    {
      v3 = lstrlenW(pszPath);
      StringCchCopyW(pszPath, v3 + 1, FileNameW);
    }
  }
}
