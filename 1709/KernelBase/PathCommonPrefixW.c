/*
 * XREFs of PathCommonPrefixW @ 0x180060760
 * Callers:
 *     PathRelativePathToW @ 0x18005FF30 (PathRelativePathToW.c)
 *     PathIsSameRootW @ 0x180060680 (PathIsSameRootW.c)
 *     PathIsPrefixW @ 0x180060700 (PathIsPrefixW.c)
 * Callees:
 *     StrSlash @ 0x18006088C (StrSlash.c)
 *     DBL_BSLASH @ 0x1800608A8 (DBL_BSLASH.c)
 *     StrIsIntlEqualW @ 0x1800608D0 (StrIsIntlEqualW.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800C6144 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

int __stdcall PathCommonPrefixW(LPCWSTR pszFile1, LPCWSTR pszFile2, LPWSTR achPath)
{
  _WORD *v5; // rbx
  __int64 v6; // rdx
  _WORD *v7; // r11
  _WORD *v8; // rdi
  __int64 v9; // rdx
  const WCHAR *v10; // rdx
  _WORD *v11; // rbp
  const WCHAR *v12; // r11
  __int64 v13; // rax
  int v14; // edi
  __int64 v15; // rbx

  if ( !pszFile1 || !pszFile2 )
    return 0;
  v5 = 0LL;
  if ( achPath )
    *achPath = 0;
  if ( (unsigned int)((__int64 (*)(void))DBL_BSLASH)() && !(unsigned int)DBL_BSLASH(v6)
    || (unsigned int)DBL_BSLASH(v6) && !(unsigned int)DBL_BSLASH(pszFile1) )
  {
    return 0;
  }
  do
  {
    v8 = (_WORD *)StrSlash(v7);
    v11 = (_WORD *)StrSlash(v9);
    v13 = v8 - v12;
    if ( (int)v13 != v11 - v10 )
      break;
    if ( !StrIsIntlEqualW(0, v12, v10, v13) )
      break;
    v5 = v8;
    if ( !*v8 )
      break;
    v7 = v8 + 1;
  }
  while ( *v11 );
  if ( v5 )
  {
    v14 = 3;
    v15 = v5 - pszFile1;
    if ( (_DWORD)v15 != 2 )
      v14 = v15;
  }
  else
  {
    v14 = 0;
  }
  if ( achPath )
  {
    if ( v14 < 260 )
      StringCchCopyNW(achPath, 0x104uLL, pszFile1, v14);
  }
  return v14;
}
