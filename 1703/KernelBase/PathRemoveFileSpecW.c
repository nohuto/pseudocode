/*
 * XREFs of PathRemoveFileSpecW @ 0x1800479E0
 * Callers:
 *     PathRelativePathToW @ 0x180006D60 (PathRelativePathToW.c)
 * Callees:
 *     PathCchRemoveFileSpec @ 0x180047A40 (PathCchRemoveFileSpec.c)
 *     PathIsUNCW @ 0x1800491C0 (PathIsUNCW.c)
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
