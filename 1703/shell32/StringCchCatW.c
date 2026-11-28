/*
 * XREFs of StringCchCatW @ 0x180103184
 * Callers:
 *     BuildEnvironmentPath @ 0x180102F50 (BuildEnvironmentPath.c)
 *     SheChangeDirExW @ 0x18019F390 (SheChangeDirExW.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1800A6EAC (StringCopyWorkerW_0.c)
 */

HRESULT __stdcall StringCchCatW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v3; // r9d
  size_t v5; // rcx
  STRSAFE_LPWSTR i; // rax
  size_t v7; // rax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
    goto LABEL_12;
  v5 = cchDest;
  for ( i = pszDest; v5; --v5 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v3 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
    v7 = cchDest - v5;
  else
LABEL_12:
    v7 = 0LL;
  if ( v3 >= 0 )
    return StringCopyWorkerW_0(&pszDest[v7], cchDest - v7, (size_t *)pszSrc, pszSrc, 0x7FFFFFFEuLL);
  return v3;
}
