/*
 * XREFs of PathRemoveFileSpecW @ 0x18003BB10
 * Callers:
 *     PathRelativePathToW @ 0x18003B520 (PathRelativePathToW.c)
 * Callees:
 *     PathIsUNCW @ 0x18000F830 (PathIsUNCW.c)
 *     PathCchRemoveFileSpec @ 0x18003BB70 (PathCchRemoveFileSpec.c)
 */

BOOL __stdcall PathRemoveFileSpecW(LPWSTR pszPath)
{
  HRESULT v2; // eax
  BOOL v3; // edi

  if ( pszPath )
  {
    v2 = PathCchRemoveFileSpec(pszPath, 0x8000uLL);
    v3 = 1;
    if ( v2 == 1 )
    {
      if ( !PathIsUNCW(pszPath) )
        return 0;
      v2 = PathCchRemoveFileSpec(pszPath + 2, 0x8000uLL);
    }
    if ( !v2 )
      return v3;
    return 0;
  }
  return 0;
}
