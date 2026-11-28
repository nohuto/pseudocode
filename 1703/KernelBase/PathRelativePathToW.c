/*
 * XREFs of PathRelativePathToW @ 0x180006D60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180010980 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     PathRemoveFileSpecW @ 0x1800479E0 (PathRemoveFileSpecW.c)
 *     PathCommonPrefixW @ 0x18005F620 (PathCommonPrefixW.c)
 *     PathFindNextComponentW @ 0x180076200 (PathFindNextComponentW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

BOOL __stdcall PathRelativePathToW(LPWSTR pszPath, LPCWSTR pszFrom, DWORD dwAttrFrom, LPCWSTR pszTo, DWORD dwAttrTo)
{
  char v6; // si
  unsigned int v9; // eax
  __int64 v10; // rsi
  int v11; // eax
  WCHAR *v12; // rbx
  LPWSTR NextComponentW; // rax
  const unsigned __int16 *v14; // r8
  WCHAR v15; // cx
  __int64 v17; // r9
  LPWSTR v18; // rdx
  WCHAR v19; // cx
  __int64 v20; // r9
  WCHAR v21; // cx
  WCHAR pszPatha[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR pszFile2[264]; // [rsp+230h] [rbp-248h] BYREF

  v6 = dwAttrFrom;
  if ( pszFrom )
    StringCchCopyW(pszPatha, 0x104uLL, pszFrom);
  if ( pszTo )
    StringCchCopyW(pszFile2, 0x104uLL, pszTo);
  if ( !pszPath )
    return 0;
  *pszPath = 0;
  if ( !pszFrom || !pszTo )
    return 0;
  if ( (v6 & 0x10) == 0 )
    PathRemoveFileSpecW(pszPatha);
  if ( (dwAttrTo & 0x10) == 0 )
    PathRemoveFileSpecW(pszFile2);
  v9 = PathCommonPrefixW(pszPatha, pszFile2, 0LL);
  v10 = v9;
  if ( !v9 )
    return 0;
  v11 = 0;
  v12 = &pszPatha[v10];
  if ( !*v12 )
  {
    v20 = 260LL;
    v18 = pszPath;
    while ( v20 != -2147483386 )
    {
      v21 = *(LPWSTR)((char *)v18 + (char *)L"." - (char *)pszPath);
      if ( !v21 )
        break;
      *v18++ = v21;
      if ( !--v20 )
      {
LABEL_42:
        --v18;
        v11 = -2147024774;
        break;
      }
    }
LABEL_43:
    *v18 = 0;
LABEL_21:
    if ( v11 >= 0 )
    {
      v15 = pszTo[v10];
      if ( v15 )
      {
        if ( v15 != 92 )
          v10 = (unsigned int)(v10 - 1);
        v11 = StringCchCatW(pszPath, 0x104uLL, &pszTo[v10]);
      }
      if ( v11 >= 0 )
        return 1;
    }
    goto LABEL_29;
  }
  if ( *v12 == 92 )
    ++v12;
  if ( !*v12 )
  {
    v17 = 260LL;
    v18 = pszPath;
    while ( v17 != -2147483386 )
    {
      v19 = *(LPWSTR)((char *)v18 + (char *)L"." - (char *)pszPath);
      if ( !v19 )
        break;
      *v18++ = v19;
      if ( !--v17 )
        goto LABEL_42;
    }
    goto LABEL_43;
  }
  while ( v11 >= 0 )
  {
    NextComponentW = PathFindNextComponentW(v12);
    v14 = L"..\\";
    v12 = NextComponentW;
    if ( !*NextComponentW )
      v14 = L"..";
    v11 = StringCchCatW(pszPath, 0x104uLL, v14);
    if ( !*v12 )
      goto LABEL_21;
  }
LABEL_29:
  *pszPath = 0;
  return 0;
}
