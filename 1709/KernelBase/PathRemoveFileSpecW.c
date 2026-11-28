/*
 * XREFs of PathRemoveFileSpecW @ 0x180060960
 * Callers:
 *     PathRelativePathToW @ 0x18005FF30 (PathRelativePathToW.c)
 * Callees:
 *     PathCchRemoveFileSpec @ 0x1800609C0 (PathCchRemoveFileSpec.c)
 *     PathIsUNCW @ 0x180060E40 (PathIsUNCW.c)
 */

BOOL __stdcall PathRemoveFileSpecW(LPWSTR pszPath)
{
  BOOL v1; // ebx
  HRESULT v3; // esi

  v1 = 0;
  if ( !pszPath )
    return 0;
  v3 = PathCchRemoveFileSpec(pszPath, 0x8000uLL);
  if ( v3 == 1 )
  {
    if ( PathIsUNCW(pszPath) )
      v3 = PathCchRemoveFileSpec(pszPath + 2, 0x8000uLL);
  }
  LOBYTE(v1) = v3 == 0;
  return v1;
}
