/*
 * XREFs of StringCopyWorkerW_0 @ 0x18002E670
 * Callers:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002E58C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18002E614 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCbCatNW@@YAJPEAG_KPEBG1@Z @ 0x18021CAF0 (-StringCbCatNW@@YAJPEAG_KPEBG1@Z.c)
 *     SHTranslateSIDToName @ 0x18021CFB8 (SHTranslateSIDToName.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW_0(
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
    goto LABEL_7;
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
LABEL_7:
    --pszDest;
    result = -2147024774;
  }
  *pszDest = 0;
  return result;
}
