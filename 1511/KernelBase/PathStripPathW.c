/*
 * XREFs of PathStripPathW @ 0x18006BC40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180023430 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW @ 0x1800260B0 (lstrlenW.c)
 *     PathFindFileNameW @ 0x180052640 (PathFindFileNameW.c)
 */

void __stdcall PathStripPathW(LPWSTR pszPath)
{
  char *FileNameW; // rdi
  int v3; // eax

  if ( pszPath )
  {
    FileNameW = (char *)PathFindFileNameW(pszPath);
    if ( FileNameW != (char *)pszPath )
    {
      v3 = lstrlenW(pszPath);
      StringCchCopyW((char *)pszPath, v3 + 1, FileNameW);
    }
  }
}
