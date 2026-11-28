/*
 * XREFs of PathStripPathW @ 0x18006E120
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 *     PathFindFileNameW @ 0x180057870 (PathFindFileNameW.c)
 */

void __stdcall PathStripPathW(LPWSTR pszPath)
{
  size_t *FileNameW; // rdi
  int v3; // eax

  if ( pszPath )
  {
    FileNameW = (size_t *)PathFindFileNameW(pszPath);
    if ( FileNameW != (size_t *)pszPath )
    {
      v3 = lstrlenW(pszPath);
      StringCchCopyW(pszPath, v3 + 1, FileNameW);
    }
  }
}
