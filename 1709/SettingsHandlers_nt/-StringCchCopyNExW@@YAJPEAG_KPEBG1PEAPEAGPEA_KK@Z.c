/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800706A4
 * Callers:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18006A8FC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     StringCopyWorkerW_0 @ 0x180070794 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCchCopyNExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_PCNZWCH pszSrc,
        unsigned __int64 a4,
        size_t pcchNewDestLength)
{
  HRESULT v7; // ebx
  size_t cchToCopy; // rcx
  const wchar_t *v10; // r9
  unsigned __int64 v11; // rdi

  v7 = 0;
  if ( !pszDest && cchDest || cchDest > 0x7FFFFFFF )
    v7 = -2147024809;
  if ( v7 < 0 )
    goto LABEL_8;
  if ( a4 >= 0x7FFFFFFF )
  {
    v7 = -2147024809;
LABEL_8:
    if ( cchDest )
      *pszDest = 0;
    return (unsigned int)v7;
  }
  v7 = 0;
  cchToCopy = a4 & -(__int64)(pszSrc != 0LL);
  v10 = (const wchar_t *)&PreviousValue;
  if ( pszSrc )
    v10 = pszSrc;
  if ( cchDest )
  {
    pcchNewDestLength = 0LL;
    v7 = StringCopyWorkerW_0(pszDest, cchDest, &pcchNewDestLength, v10, cchToCopy);
    v11 = cchDest - pcchNewDestLength;
    if ( v7 >= 0 && v11 > 1 && 2 * v11 > 2 )
      memset_0(&pszDest[pcchNewDestLength + 1], 0, 2 * v11 - 2);
  }
  else if ( cchToCopy && *v10 )
  {
    return (unsigned int)(pszDest != 0LL ? -2147024774 : -2147024809);
  }
  return (unsigned int)v7;
}
