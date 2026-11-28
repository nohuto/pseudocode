/*
 * XREFs of StrStrW @ 0x180033D50
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringW @ 0x18002A640 (CompareStringW.c)
 *     StrChrW @ 0x180033E50 (StrChrW.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 */

PWSTR __stdcall StrStrW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  const WCHAR *v3; // rbx
  int v4; // eax
  WCHAR v5; // bp
  int cchCount2; // esi
  const WCHAR *v7; // rax
  WCHAR *v8; // rbx

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v5 = *pszSrch;
  cchCount2 = v4;
  while ( 1 )
  {
    v7 = StrChrW(v3, v5);
    v8 = (WCHAR *)v7;
    if ( !v7 || CompareStringW(0x400u, 0x10000000u, v7, cchCount2, pszSrch, cchCount2) == 2 )
      break;
    v3 = v8 + 1;
  }
  return v8;
}
