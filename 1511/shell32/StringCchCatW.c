/*
 * XREFs of StringCchCatW @ 0x1802265D8
 * Callers:
 *     SheChangeDirExW @ 0x180225DA0 (SheChangeDirExW.c)
 *     BuildEnvironmentPath @ 0x1802268F8 (BuildEnvironmentPath.c)
 *     ?DoFusion@@YAXXZ @ 0x18026BB98 (-DoFusion@@YAXXZ.c)
 * Callees:
 *     sub_180226660 @ 0x180226660 (sub_180226660.c)
 */

HRESULT __stdcall StringCchCatW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v3; // r9d
  size_t v5; // rcx
  STRSAFE_LPWSTR v6; // rax
  int v7; // eax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 >= 0 )
  {
    v5 = cchDest;
    v6 = pszDest;
    v3 = 0;
    if ( cchDest )
    {
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v5;
      }
      while ( v5 );
      if ( v5 )
      {
        v7 = cchDest - v5;
        goto LABEL_11;
      }
    }
    v3 = -2147024809;
  }
  v7 = 0;
LABEL_11:
  if ( v3 >= 0 )
    return sub_180226660((int)pszDest + 2 * v7, (int)cchDest - v7, (_DWORD)pszSrc, (_DWORD)pszSrc, 2147483646LL);
  return v3;
}
