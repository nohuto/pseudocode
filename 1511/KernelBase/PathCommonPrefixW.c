/*
 * XREFs of PathCommonPrefixW @ 0x18003B830
 * Callers:
 *     PathIsSameRootW @ 0x180006FC0 (PathIsSameRootW.c)
 *     PathRelativePathToW @ 0x18003B520 (PathRelativePathToW.c)
 *     PathIsPrefixW @ 0x18003B7D0 (PathIsPrefixW.c)
 * Callees:
 *     sub_18003B960 @ 0x18003B960 (sub_18003B960.c)
 *     sub_18003B980 @ 0x18003B980 (sub_18003B980.c)
 *     StrIsIntlEqualW @ 0x18003B9A0 (StrIsIntlEqualW.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800B1AAC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

int __stdcall PathCommonPrefixW(LPCWSTR pszFile1, LPCWSTR pszFile2, LPWSTR achPath)
{
  _WORD *v5; // rbx
  __int64 v6; // rdx
  _WORD *v7; // r11
  _WORD *v8; // rbp
  __int64 v9; // rdx
  const WCHAR *v10; // rdx
  const WCHAR *v11; // r11
  _WORD *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rbx

  if ( !pszFile1 || !pszFile2 )
    return 0;
  v5 = 0LL;
  if ( achPath )
    *achPath = 0;
  if ( (unsigned int)((__int64 (*)(void))sub_18003B980)() && !(unsigned int)sub_18003B980(v6)
    || (unsigned int)sub_18003B980(v6) && !(unsigned int)sub_18003B980(pszFile1) )
  {
    return 0;
  }
  do
  {
    v8 = (_WORD *)sub_18003B960(v7);
    v12 = (_WORD *)sub_18003B960(v9);
    v13 = v8 - v11;
    if ( (int)v13 != v12 - v10 )
      break;
    if ( !StrIsIntlEqualW(0, v11, v10, v13) )
      break;
    v5 = v8;
    if ( !*v8 )
      break;
    v7 = v8 + 1;
  }
  while ( *v12 );
  if ( v5 )
  {
    v14 = v5 - pszFile1;
    if ( (_DWORD)v14 == 2 )
      LODWORD(v14) = 3;
  }
  else
  {
    LODWORD(v14) = 0;
  }
  if ( achPath )
  {
    if ( (int)v14 < 260 )
      StringCchCopyNW(achPath, 0x104uLL, pszFile1, (int)v14);
  }
  return v14;
}
