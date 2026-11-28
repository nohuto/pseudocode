/*
 * XREFs of PathStripPathA @ 0x1800B2BB0
 * Callers:
 *     <none>
 * Callees:
 *     PathFindFileNameA @ 0x1800336E0 (PathFindFileNameA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180055974 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     lstrlenA @ 0x180055EC0 (lstrlenA.c)
 */

void __stdcall PathStripPathA(LPSTR pszPath)
{
  const char *FileNameA; // rdi
  int v3; // eax

  if ( pszPath )
  {
    FileNameA = PathFindFileNameA(pszPath);
    if ( FileNameA != pszPath )
    {
      v3 = lstrlenA(pszPath);
      StringCchCopyA(pszPath, v3 + 1, FileNameA);
    }
  }
}
