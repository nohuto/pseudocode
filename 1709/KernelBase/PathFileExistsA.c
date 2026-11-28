/*
 * XREFs of PathFileExistsA @ 0x1800804E0
 * Callers:
 *     <none>
 * Callees:
 *     GetFileAttributesA @ 0x18000E460 (GetFileAttributesA.c)
 *     SetErrorMode @ 0x180025910 (SetErrorMode.c)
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
