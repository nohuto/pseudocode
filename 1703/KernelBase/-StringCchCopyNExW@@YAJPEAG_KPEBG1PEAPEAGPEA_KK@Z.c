/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800B1C14
 * Callers:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180037960 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x180010914 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCchCopyNExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        const unsigned __int16 *a3,
        size_t cchToCopy,
        unsigned __int16 **a5,
        unsigned __int64 *a6)
{
  unsigned __int16 *v7; // rdi
  HRESULT v8; // r8d
  unsigned __int64 v9; // rbx
  size_t pcchNewDestLength[7]; // [rsp+30h] [rbp-38h] BYREF

  v7 = pszDest;
  v8 = 0;
  v9 = a2;
  if ( a2 - 1 > 0x7FFFFFFE )
    v8 = -2147024809;
  if ( v8 >= 0 )
  {
    if ( cchToCopy < 0x7FFFFFFF )
    {
      v8 = 0;
      if ( !a2 )
      {
        if ( cchToCopy && *a3 )
        {
          if ( !pszDest )
            return (unsigned int)-2147024809;
          v8 = -2147024774;
        }
        goto LABEL_16;
      }
      pcchNewDestLength[0] = 0LL;
      v8 = StringCopyWorkerW_0(pszDest, a2, pcchNewDestLength, a3, cchToCopy);
      v9 -= pcchNewDestLength[0];
      v7 += pcchNewDestLength[0];
      if ( v8 < 0 )
        goto LABEL_15;
    }
    else
    {
      v8 = -2147024809;
      if ( a2 )
        *pszDest = 0;
    }
    if ( v8 > -1 )
    {
LABEL_16:
      if ( a5 )
        *a5 = v7;
      if ( a6 )
        *a6 = v9;
      return (unsigned int)v8;
    }
LABEL_15:
    if ( v8 != -2147024774 )
      return (unsigned int)v8;
    goto LABEL_16;
  }
  if ( a2 )
    *pszDest = 0;
  return (unsigned int)v8;
}
