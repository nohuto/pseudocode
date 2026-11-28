/*
 * XREFs of PathRemoveFileSpecA @ 0x1800B3100
 * Callers:
 *     PathRelativePathToA @ 0x1800B3900 (PathRelativePathToA.c)
 * Callees:
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x1800B2568 (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 *     PathIsUNCA @ 0x1800B2E50 (PathIsUNCA.c)
 */

BOOL __stdcall PathRemoveFileSpecA(LPSTR pszPath)
{
  const char *v1; // rdx
  int v3; // eax
  BOOL v4; // edi
  const char *v5; // rdx

  if ( pszPath )
  {
    v3 = PathCchRemoveFileSpecA(pszPath, v1);
    v4 = 1;
    if ( v3 == 1 )
    {
      if ( !PathIsUNCA(pszPath) )
        return 0;
      v3 = PathCchRemoveFileSpecA(pszPath + 2, v5);
    }
    if ( !v3 )
      return v4;
    return 0;
  }
  return 0;
}
