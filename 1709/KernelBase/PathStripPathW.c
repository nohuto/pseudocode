/*
 * XREFs of PathStripPathW @ 0x18007C680
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathFindFileNameW @ 0x18005CDD0 (PathFindFileNameW.c)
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
