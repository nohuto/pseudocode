/*
 * XREFs of StringCopyWorkerW @ 0x1800131F4
 * Callers:
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x180013114 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbCatNW@@YAJPEAG_KPEBG1@Z @ 0x180013174 (-StringCbCatNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCbCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800132AC (-StringCbCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     StringCchCatW @ 0x1800954F4 (StringCchCatW.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x180185E90 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 *     SheChangeDirExW @ 0x1802613D0 (SheChangeDirExW.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  HRESULT result; // eax
  signed __int64 v7; // r10
  wchar_t v8; // r9

  result = 0;
  if ( !cchDest )
    goto LABEL_8;
  v7 = (char *)pszSrc - (char *)pszDest;
  do
  {
    if ( !cchToCopy )
      break;
    v8 = *(STRSAFE_LPWSTR)((char *)pszDest + v7);
    if ( !v8 )
      break;
    *pszDest = v8;
    --cchToCopy;
    ++pszDest;
    --cchDest;
  }
  while ( cchDest );
  if ( !cchDest )
  {
LABEL_8:
    --pszDest;
    result = -2147024774;
  }
  *pszDest = 0;
  return result;
}
