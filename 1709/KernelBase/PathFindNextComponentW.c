/*
 * XREFs of PathFindNextComponentW @ 0x18007C290
 * Callers:
 *     PathRelativePathToW @ 0x18005FF30 (PathRelativePathToW.c)
 * Callees:
 *     StrChrW @ 0x180047820 (StrChrW.c)
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
 */

LPWSTR __stdcall PathFindNextComponentW(LPCWSTR pszPath)
{
  PWSTR v2; // rax
  PWSTR v3; // rcx
  LPWSTR result; // rax

  if ( !pszPath || !*pszPath )
    return 0LL;
  v2 = StrChrW(pszPath, 0x5Cu);
  v3 = v2;
  if ( !v2 )
    return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  result = v2 + 1;
  if ( *result == 92 )
    return v3 + 2;
  return result;
}
