/*
 * XREFs of PathRelativePathToW @ 0x1800077D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000AF30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     PathRemoveFileSpecW @ 0x1800273D0 (PathRemoveFileSpecW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathCommonPrefixW @ 0x18005DD00 (PathCommonPrefixW.c)
 *     PathFindNextComponentW @ 0x180073910 (PathFindNextComponentW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

BOOL __stdcall PathRelativePathToW(LPWSTR pszPath, LPCWSTR pszFrom, DWORD dwAttrFrom, LPCWSTR pszTo, DWORD dwAttrTo)
{
  char v6; // si
  unsigned int v9; // eax
  __int64 v10; // rsi
  int v11; // eax
  LPWSTR NextComponentW; // rdi
  const unsigned __int16 *v13; // r8
  WCHAR pszPatha[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR pszFile2[264]; // [rsp+230h] [rbp-248h] BYREF

  v6 = dwAttrFrom;
  if ( pszFrom )
    StringCchCopyW(pszPatha, 0x104uLL, pszFrom);
  if ( pszTo )
    StringCchCopyW(pszFile2, 0x104uLL, pszTo);
  if ( pszPath )
  {
    *pszPath = 0;
    if ( pszFrom )
    {
      if ( pszTo )
      {
        if ( (v6 & 0x10) == 0 )
          PathRemoveFileSpecW(pszPatha);
        if ( (dwAttrTo & 0x10) == 0 )
          PathRemoveFileSpecW(pszFile2);
        v9 = PathCommonPrefixW(pszPatha, pszFile2, 0LL);
        v10 = v9;
        if ( v9 )
        {
          v11 = 0;
          NextComponentW = &pszPatha[v10];
          if ( !*NextComponentW )
            goto LABEL_30;
          if ( *NextComponentW == 92 )
            ++NextComponentW;
          if ( *NextComponentW )
          {
            while ( v11 >= 0 )
            {
              NextComponentW = PathFindNextComponentW(NextComponentW);
              v13 = L"..\\";
              if ( !*NextComponentW )
                v13 = L"..";
              v11 = StringCchCatW(pszPath, 0x104uLL, v13);
              if ( !*NextComponentW )
                goto LABEL_21;
            }
          }
          else
          {
LABEL_30:
            v11 = StringCchCopyW(pszPath, 0x104uLL, L".");
LABEL_21:
            if ( v11 >= 0 )
            {
              if ( pszTo[v10] )
              {
                if ( pszTo[v10] != 92 )
                  v10 = (unsigned int)(v10 - 1);
                v11 = StringCchCatW(pszPath, 0x104uLL, &pszTo[v10]);
              }
              if ( v11 >= 0 )
                return 1;
            }
          }
          *pszPath = 0;
        }
      }
    }
  }
  return 0;
}
