/*
 * XREFs of PathSearchAndQualifyA @ 0x1800C82A0
 * Callers:
 *     <none>
 * Callees:
 *     GetFullPathNameA @ 0x18000DA50 (GetFullPathNameA.c)
 *     StrPBrkA @ 0x1800B3020 (StrPBrkA.c)
 *     SearchPathA @ 0x1800E82E0 (SearchPathA.c)
 */

BOOL __stdcall PathSearchAndQualifyA(LPCSTR pszPath, LPSTR pszBuf, UINT cchBuf)
{
  BOOL v3; // ebx
  UINT v7; // eax
  UINT FullPathNameA; // eax
  LPSTR FilePart; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  if ( pszPath && cchBuf && pszBuf )
  {
    if ( !StrPBrkA(pszPath, ":/\\") )
    {
      v7 = SearchPathA(0LL, pszPath, 0LL, cchBuf, pszBuf, &FilePart);
      if ( v7 )
      {
        if ( v7 < cchBuf )
          return 1;
      }
    }
    FullPathNameA = GetFullPathNameA(pszPath, cchBuf, pszBuf, &FilePart);
    if ( FullPathNameA && FullPathNameA < cchBuf )
      return 1;
    else
      *pszBuf = 0;
  }
  return v3;
}
