/*
 * XREFs of PathSearchAndQualifyW @ 0x18003CF60
 * Callers:
 *     <none>
 * Callees:
 *     StrPBrkW @ 0x18003D010 (StrPBrkW.c)
 *     GetFullPathNameW @ 0x1800401F0 (GetFullPathNameW.c)
 *     SearchPathW @ 0x180040320 (SearchPathW.c)
 */

BOOL __stdcall PathSearchAndQualifyW(LPCWSTR pszPath, LPWSTR pszBuf, UINT cchBuf)
{
  BOOL v3; // ebx
  UINT FullPathNameW; // eax
  UINT v9; // eax
  LPWSTR FilePart; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  if ( pszPath && cchBuf && pszBuf )
  {
    if ( !StrPBrkW(pszPath, L":/\\") )
    {
      v9 = SearchPathW(0LL, pszPath, 0LL, cchBuf, pszBuf, &FilePart);
      if ( v9 )
      {
        if ( v9 < cchBuf )
          return 1;
      }
    }
    FullPathNameW = GetFullPathNameW(pszPath, cchBuf, pszBuf, &FilePart);
    if ( FullPathNameW && FullPathNameW < cchBuf )
      return 1;
    else
      *pszBuf = 0;
  }
  return v3;
}
