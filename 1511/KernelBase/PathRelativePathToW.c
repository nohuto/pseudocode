/*
 * XREFs of PathRelativePathToW @ 0x18003B520
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180023430 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003A2D4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     PathCommonPrefixW @ 0x18003B830 (PathCommonPrefixW.c)
 *     PathRemoveFileSpecW @ 0x18003BB10 (PathRemoveFileSpecW.c)
 *     PathFindNextComponentW @ 0x1800704A0 (PathFindNextComponentW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall PathRelativePathToW(LPWSTR pszPath, LPCWSTR pszFrom, DWORD dwAttrFrom, LPCWSTR pszTo, DWORD dwAttrTo)
{
  char v6; // si
  unsigned int v9; // eax
  __int64 v10; // rsi
  int v11; // eax
  LPWSTR NextComponentW; // rdi
  const unsigned __int16 *v14; // r8
  WCHAR pszFile1[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR pszPatha[264]; // [rsp+230h] [rbp-248h] BYREF

  v6 = dwAttrFrom;
  if ( pszFrom )
    StringCchCopyW((char *)pszFile1, 260LL, (char *)pszFrom);
  if ( pszTo )
    StringCchCopyW((char *)pszPatha, 260LL, (char *)pszTo);
  if ( pszPath )
  {
    *pszPath = 0;
    if ( pszFrom )
    {
      if ( pszTo )
      {
        if ( (v6 & 0x10) == 0 )
          PathRemoveFileSpecW(pszFile1);
        if ( (dwAttrTo & 0x10) == 0 )
          PathRemoveFileSpecW(pszPatha);
        v9 = PathCommonPrefixW(pszFile1, pszPatha, 0LL);
        v10 = v9;
        if ( v9 )
        {
          v11 = 0;
          NextComponentW = &pszFile1[v10];
          if ( !*NextComponentW )
            goto LABEL_14;
          if ( *NextComponentW == 92 )
            ++NextComponentW;
          if ( *NextComponentW )
          {
            while ( v11 >= 0 )
            {
              NextComponentW = PathFindNextComponentW(NextComponentW);
              v14 = L"..\\";
              if ( !*NextComponentW )
                v14 = L"..";
              v11 = StringCchCatW(pszPath, 260LL, v14);
              if ( !*NextComponentW )
                goto LABEL_15;
            }
          }
          else
          {
LABEL_14:
            v11 = StringCchCopyW((char *)pszPath, 260LL, (char *)L".");
LABEL_15:
            if ( v11 >= 0 )
            {
              if ( pszTo[v10] )
              {
                if ( pszTo[v10] != 92 )
                  v10 = (unsigned int)(v10 - 1);
                v11 = StringCchCatW(pszPath, 260LL, &pszTo[v10]);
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
