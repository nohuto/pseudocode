/*
 * XREFs of PathCommonPrefixA @ 0x1800B33F0
 * Callers:
 *     PathIsPrefixA @ 0x1800B3710 (PathIsPrefixA.c)
 *     PathIsSameRootA @ 0x1800B37C0 (PathIsSameRootA.c)
 *     PathRelativePathToA @ 0x1800B3900 (PathRelativePathToA.c)
 * Callees:
 *     ?StringCchCopyNA@@YAJPEAD_KPEBD1@Z @ 0x18005C098 (-StringCchCopyNA@@YAJPEAD_KPEBD1@Z.c)
 *     StrIsIntlEqualA @ 0x1800A09B0 (StrIsIntlEqualA.c)
 *     sub_1800B3264 @ 0x1800B3264 (sub_1800B3264.c)
 */

int __stdcall PathCommonPrefixA(LPCSTR pszFile1, LPCSTR pszFile2, LPSTR achPath)
{
  CHAR *v4; // rdi
  LPSTR v6; // rbx
  CHAR *v7; // r15
  LPSTR v8; // rbp
  LPSTR v9; // r13

  v4 = (CHAR *)pszFile2;
  if ( !pszFile1 || !pszFile2 )
    return 0;
  v6 = 0LL;
  if ( achPath )
    *achPath = 0;
  v7 = (CHAR *)pszFile1;
  if ( *pszFile1 == 92 && pszFile1[1] == 92 )
  {
    if ( *pszFile2 != 92 || pszFile2[1] != 92 )
      return 0;
    v7 = (CHAR *)(pszFile1 + 2);
  }
  if ( *pszFile2 != 92 || pszFile2[1] != 92 )
    goto LABEL_15;
  if ( *pszFile1 != 92 || pszFile1[1] != 92 )
    return 0;
  v4 = (CHAR *)(pszFile2 + 2);
LABEL_15:
  while ( 1 )
  {
    v8 = sub_1800B3264(v7);
    v9 = sub_1800B3264(v4);
    if ( (_DWORD)v8 - (_DWORD)v7 != v9 - v4 )
      break;
    if ( !StrIsIntlEqualA(0, v7, v4, (_DWORD)v8 - (_DWORD)v7) )
      break;
    v6 = v8;
    if ( !*v8 )
      break;
    v7 = v8 + 1;
    if ( !*v9 )
      break;
    v4 = v9 + 1;
  }
  if ( v6 )
  {
    LODWORD(v6) = (_DWORD)v6 - (_DWORD)pszFile1;
    if ( (_DWORD)v6 == 2 )
      LODWORD(v6) = 3;
  }
  if ( achPath )
  {
    if ( (int)v6 < 260 )
      StringCchCopyNA(achPath, 260LL, pszFile1, (int)v6);
  }
  return (int)v6;
}
