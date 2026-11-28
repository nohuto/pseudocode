/*
 * XREFs of ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x1801E65EC
 * Callers:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1801E4CBC (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803424EC (-_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     StringCopyWorkerA @ 0x1801E6798 (StringCopyWorkerA.c)
 */

__int64 __fastcall StringCchCopyExA(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        STRSAFE_PCNZCH pszSrc,
        char **a4,
        unsigned __int64 *a5)
{
  int v5; // r10d
  unsigned __int64 v6; // rbx
  char *v7; // rdi
  HRESULT v9; // eax
  size_t pcchNewDestLength[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v6 = cchDest;
  v7 = pszDest;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v5 = 0;
    if ( cchDest )
    {
      pcchNewDestLength[0] = 0LL;
      v9 = StringCopyWorkerA(pszDest, cchDest, pcchNewDestLength, pszSrc, 0x7FFFFFFEuLL);
      v7 += pcchNewDestLength[0];
      v5 = v9;
      v6 -= pcchNewDestLength[0];
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024774 )
        return (unsigned int)v5;
    }
    else if ( *pszSrc )
    {
      if ( !pszDest )
        return (unsigned int)-2147024809;
      v5 = -2147024774;
    }
    if ( a4 )
      *a4 = v7;
    if ( a5 )
      *a5 = v6;
  }
  return (unsigned int)v5;
}
