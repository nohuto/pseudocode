/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800605C4
 * Callers:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180044320 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathCchAddBackslashEx @ 0x180060500 (PathCchAddBackslashEx.c)
 *     PathCchAddExtension @ 0x180077710 (PathCchAddExtension.c)
 *     PathCchRenameExtension @ 0x1800B3D90 (PathCchRenameExtension.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x18004A318 (StringCopyWorkerW_1.c)
 */

__int64 __fastcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_PCNZWCH pszSrc,
        unsigned __int16 **a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v5; // rbx
  unsigned __int16 *v6; // rdi
  HRESULT v7; // r10d
  size_t pcchNewDestLength[7]; // [rsp+30h] [rbp-38h] BYREF

  v5 = cchDest;
  v6 = pszDest;
  v7 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v7 = -2147024809;
  if ( v7 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v7 = 0;
    if ( cchDest )
    {
      pcchNewDestLength[0] = 0LL;
      v7 = StringCopyWorkerW_1(pszDest, cchDest, pcchNewDestLength, pszSrc, 0x7FFFFFFEuLL);
      v5 -= pcchNewDestLength[0];
      v6 += pcchNewDestLength[0];
      if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147024774 )
        return (unsigned int)v7;
    }
    else if ( *pszSrc )
    {
      if ( !pszDest )
        return (unsigned int)-2147024809;
      v7 = -2147024774;
    }
    if ( a4 )
      *a4 = v6;
    if ( a5 )
      *a5 = v5;
  }
  return (unsigned int)v7;
}
