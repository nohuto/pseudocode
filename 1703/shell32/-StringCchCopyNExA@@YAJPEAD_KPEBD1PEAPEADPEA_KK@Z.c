/*
 * XREFs of ?StringCchCopyNExA@@YAJPEAD_KPEBD1PEAPEADPEA_KK@Z @ 0x1801E50F8
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1801E3764 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 * Callees:
 *     StringCopyWorkerA @ 0x1801E51DC (StringCopyWorkerA.c)
 */

__int64 __fastcall StringCchCopyNExA(
        STRSAFE_LPSTR pszDest,
        size_t a2,
        const char *a3,
        size_t cchToCopy,
        char **a5,
        unsigned __int64 *a6)
{
  int v7; // r8d
  char *v8; // rdi
  unsigned __int64 v9; // rbx
  HRESULT v10; // eax
  size_t pcchNewDestLength[5]; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0;
  v8 = pszDest;
  v9 = a2;
  if ( a2 - 1 > 0x7FFFFFFE )
    v7 = -2147024809;
  if ( v7 >= 0 )
  {
    if ( cchToCopy < 0x7FFFFFFF )
    {
      v7 = 0;
      if ( !a2 )
      {
        if ( cchToCopy && *a3 )
        {
          if ( !pszDest )
            return (unsigned int)-2147024809;
          v7 = -2147024774;
        }
        goto LABEL_16;
      }
      pcchNewDestLength[0] = 0LL;
      v10 = StringCopyWorkerA(pszDest, a2, pcchNewDestLength, a3, cchToCopy);
      v8 += pcchNewDestLength[0];
      v7 = v10;
      v9 -= pcchNewDestLength[0];
      if ( v10 < 0 )
        goto LABEL_15;
    }
    else
    {
      v7 = -2147024809;
      if ( a2 )
        *pszDest = 0;
    }
    if ( v7 > -1 )
    {
LABEL_16:
      if ( a5 )
        *a5 = v8;
      if ( a6 )
        *a6 = v9;
      return (unsigned int)v7;
    }
LABEL_15:
    if ( v7 != -2147024774 )
      return (unsigned int)v7;
    goto LABEL_16;
  }
  if ( a2 )
    *pszDest = 0;
  return (unsigned int)v7;
}
