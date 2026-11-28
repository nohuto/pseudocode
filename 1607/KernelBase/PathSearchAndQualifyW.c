/*
 * XREFs of PathSearchAndQualifyW @ 0x18005AC40
 * Callers:
 *     <none>
 * Callees:
 *     GetFullPathNameW @ 0x1800288C0 (GetFullPathNameW.c)
 *     StrPBrkW @ 0x18005ACF0 (StrPBrkW.c)
 *     SearchPathW @ 0x18005AD40 (SearchPathW.c)
 */

BOOL __stdcall PathSearchAndQualifyW(LPCWSTR pszPath, LPWSTR pszBuf, UINT cchBuf)
{
  BOOL v3; // ebx
  UINT v7; // eax
  UINT FullPathNameW; // eax
  LPWSTR FilePart; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  if ( pszPath && cchBuf && pszBuf )
  {
    if ( !StrPBrkW(pszPath, L":/\\") )
    {
      v7 = SearchPathW(0LL, pszPath, 0LL, cchBuf, pszBuf, &FilePart);
      if ( v7 )
      {
        if ( v7 < cchBuf )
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
