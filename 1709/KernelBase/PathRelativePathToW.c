/*
 * XREFs of PathRelativePathToW @ 0x18005FF30
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180060330 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     PathCommonPrefixW @ 0x180060760 (PathCommonPrefixW.c)
 *     PathRemoveFileSpecW @ 0x180060960 (PathRemoveFileSpecW.c)
 *     PathFindNextComponentW @ 0x18007C290 (PathFindNextComponentW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

BOOL __stdcall PathRelativePathToW(LPWSTR pszPath, LPCWSTR pszFrom, DWORD dwAttrFrom, LPCWSTR pszTo, DWORD dwAttrTo)
{
  char v6; // di
  unsigned int v9; // eax
  __int64 v10; // rdi
  int v11; // r9d
  __int64 v12; // r15
  WCHAR *v13; // rbx
  __int64 v14; // rdx
  LPWSTR v15; // rax
  WCHAR v16; // cx
  WCHAR v17; // ax
  LPWSTR NextComponentW; // rax
  const unsigned __int16 *v20; // r8
  __int64 v21; // rdx
  LPWSTR v22; // rcx
  WCHAR v23; // ax
  WCHAR pszFile1[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR pszFile2[264]; // [rsp+230h] [rbp-248h] BYREF

  v6 = dwAttrFrom;
  if ( pszFrom )
    StringCchCopyW((char *)pszFile1, 260LL, (char *)pszFrom);
  if ( pszTo )
    StringCchCopyW((char *)pszFile2, 260LL, (char *)pszTo);
  if ( !pszPath )
    return 0;
  *pszPath = 0;
  if ( !pszFrom || !pszTo )
    return 0;
  if ( (v6 & 0x10) == 0 )
    PathRemoveFileSpecW(pszFile1);
  if ( (dwAttrTo & 0x10) == 0 )
    PathRemoveFileSpecW(pszFile2);
  v9 = PathCommonPrefixW(pszFile1, pszFile2, 0LL);
  v10 = v9;
  if ( !v9 )
    return 0;
  v11 = 0;
  v12 = v9;
  v13 = &pszFile1[v12];
  if ( !pszFile1[v12] )
  {
    v14 = 260LL;
    v15 = pszPath;
    while ( v14 != -2147483386 )
    {
      v16 = *(LPWSTR)((char *)v15 + (char *)L"." - (char *)pszPath);
      if ( !v16 )
        break;
      *v15++ = v16;
      if ( !--v14 )
      {
        --v15;
        v11 = -2147024774;
        break;
      }
    }
    *v15 = 0;
    goto LABEL_20;
  }
  if ( *v13 == 92 )
    ++v13;
  if ( !*v13 )
  {
    v21 = 260LL;
    v22 = pszPath;
    while ( v21 != -2147483386 )
    {
      v23 = *(LPWSTR)((char *)v22 + (char *)L"." - (char *)pszPath);
      if ( !v23 )
        break;
      *v22++ = v23;
      if ( !--v21 )
      {
        --v22;
        v11 = -2147024774;
        break;
      }
    }
    *v22 = 0;
LABEL_20:
    if ( v11 >= 0 )
    {
      v17 = pszTo[v12];
      if ( v17 )
      {
        if ( v17 != 92 )
          v10 = (unsigned int)(v10 - 1);
        v11 = StringCchCatW(pszPath, 0x104uLL, &pszTo[v10]);
      }
      if ( v11 >= 0 )
        return 1;
    }
    goto LABEL_42;
  }
  while ( v11 >= 0 )
  {
    NextComponentW = PathFindNextComponentW(v13);
    v20 = L"..\\";
    v13 = NextComponentW;
    if ( !*NextComponentW )
      v20 = L"..";
    v11 = StringCchCatW(pszPath, 0x104uLL, v20);
    if ( !*v13 )
      goto LABEL_20;
  }
LABEL_42:
  *pszPath = 0;
  return 0;
}
