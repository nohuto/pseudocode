/*
 * XREFs of PathRemoveFileSpecA @ 0x1800B2000
 * Callers:
 *     PathRelativePathToA @ 0x1800B2800 (PathRelativePathToA.c)
 * Callees:
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x1800B1458 (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 *     PathIsUNCA @ 0x1800B1D40 (PathIsUNCA.c)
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
