/*
 * XREFs of StringCopyWorkerW_1 @ 0x14006A294
 * Callers:
 *     EasGetOSVolume @ 0x1400690F4 (EasGetOSVolume.c)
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
  __int64 v5; // r10
  HRESULT v6; // r11d
  size_t v7; // rdx
  signed __int64 v8; // r9
  wchar_t v9; // ax

  v5 = 260LL;
  v6 = 0;
  v7 = 0LL;
  v8 = (char *)pszSrc - (char *)pszDest;
  do
  {
    if ( v5 == -2147483386 )
      break;
    v9 = *(STRSAFE_LPWSTR)((char *)pszDest + v8);
    if ( !v9 )
      break;
    *pszDest = v9;
    ++v7;
    ++pszDest;
    --v5;
  }
  while ( v5 );
  if ( !v5 )
  {
    --pszDest;
    v6 = -2147024774;
    --v7;
  }
  *pszDest = 0;
  if ( pcchNewDestLength )
    *pcchNewDestLength = v7;
  return v6;
}
