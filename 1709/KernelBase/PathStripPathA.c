/*
 * XREFs of PathStripPathA @ 0x1800C83A0
 * Callers:
 *     <none>
 * Callees:
 *     PathFindFileNameA @ 0x180025B90 (PathFindFileNameA.c)
 *     lstrlenA @ 0x180028460 (lstrlenA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18006A4E0 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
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
