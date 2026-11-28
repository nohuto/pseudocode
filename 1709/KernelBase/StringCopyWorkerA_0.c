/*
 * XREFs of StringCopyWorkerA_0 @ 0x180083264
 * Callers:
 *     StrDupA @ 0x180083200 (StrDupA.c)
 *     StringCchCatA @ 0x1800B3528 (StringCchCatA.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerA_0(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZCH pszSrc,
        size_t cchToCopy)
{
  HRESULT v5; // r8d
  __int64 v6; // rax
  signed __int64 v7; // r10
  char v8; // r9

  v5 = 0;
  if ( !cchDest )
    goto LABEL_8;
  v6 = 2147483646LL;
  v7 = pszSrc - pszDest;
  do
  {
    if ( !v6 )
      break;
    v8 = pszDest[v7];
    if ( !v8 )
      break;
    *pszDest = v8;
    --v6;
    ++pszDest;
    --cchDest;
  }
  while ( cchDest );
  if ( !cchDest )
  {
LABEL_8:
    --pszDest;
    v5 = -2147024774;
  }
  *pszDest = 0;
  return v5;
}
