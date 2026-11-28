/*
 * XREFs of StringCopyWorkerA @ 0x180081118
 * Callers:
 *     ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x18008106C (-StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z.c)
 *     ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x1800C42EC (-StringCchCatA@@YAJPEAD_KPEBD@Z.c)
 *     ?StringCchCopyNExA@@YAJPEAD_KPEBD1PEAPEADPEA_KK@Z @ 0x1800C4374 (-StringCchCopyNExA@@YAJPEAD_KPEBD1PEAPEADPEA_KK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerA(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZCH pszSrc,
        size_t cchToCopy)
{
  HRESULT v5; // r11d
  size_t v6; // r10
  signed __int64 v8; // rbx
  char v9; // r9

  v5 = 0;
  v6 = 0LL;
  if ( !cchDest )
    goto LABEL_10;
  v8 = pszSrc - pszDest;
  do
  {
    if ( !cchToCopy )
      break;
    v9 = pszDest[v8];
    if ( !v9 )
      break;
    *pszDest = v9;
    --cchToCopy;
    ++pszDest;
    ++v6;
    --cchDest;
  }
  while ( cchDest );
  if ( !cchDest )
  {
LABEL_10:
    --pszDest;
    v5 = -2147024774;
    --v6;
  }
  *pszDest = 0;
  if ( pcchNewDestLength )
    *pcchNewDestLength = v6;
  return v5;
}
