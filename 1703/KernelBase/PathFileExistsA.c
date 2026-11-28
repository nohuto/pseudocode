/*
 * XREFs of PathFileExistsA @ 0x180082BE0
 * Callers:
 *     <none>
 * Callees:
 *     SetErrorMode @ 0x180025AC0 (SetErrorMode.c)
 *     GetFileAttributesA @ 0x180037200 (GetFileAttributesA.c)
 */

BOOL __stdcall PathFileExistsA(LPCSTR pszPath)
{
  BOOL v1; // edi
  UINT v3; // ebx

  v1 = 0;
  if ( pszPath )
  {
    v3 = SetErrorMode(1u);
    LOBYTE(v1) = GetFileAttributesA(pszPath) != -1;
    SetErrorMode(v3);
  }
  return v1;
}
