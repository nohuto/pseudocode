/*
 * XREFs of StringCopyWorkerW_1 @ 0x180149EDC
 * Callers:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180149CA8 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW_1(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  HRESULT v5; // r11d
  size_t v6; // rdx
  signed __int64 v7; // r9
  __int64 v8; // r10
  wchar_t v9; // ax

  v5 = 0;
  v6 = 0LL;
  v7 = (char *)pszSrc - (char *)pszDest;
  v8 = 39LL;
  do
  {
    if ( v8 == -2147483607 )
      break;
    v9 = *(STRSAFE_LPWSTR)((char *)pszDest + v7);
    if ( !v9 )
      break;
    *pszDest = v9;
    ++v6;
    ++pszDest;
    --v8;
  }
  while ( v8 );
  if ( !v8 )
  {
    --pszDest;
    v5 = -2147024774;
    --v6;
  }
  *pszDest = 0;
  if ( pcchNewDestLength )
    *pcchNewDestLength = v6;
  return v5;
}
