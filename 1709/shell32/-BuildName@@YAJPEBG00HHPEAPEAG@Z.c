/*
 * XREFs of ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x1802158E4
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x1801BFF30 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 *     ?DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z @ 0x180215BF8 (-DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A5A80 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1801A04D4 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 */

__int64 __fastcall BuildName(
        const unsigned __int16 *a1,
        char *a2,
        WCHAR *a3,
        unsigned int a4,
        int a5,
        unsigned __int16 **a6)
{
  PWSTR v10; // rsi
  int v11; // ebx
  __int64 v12; // rdx
  wchar_t *v13; // rcx
  wchar_t v14; // ax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  int v19; // r8d
  int v20; // edi
  int v21; // eax
  char *v22; // rcx
  __int64 v24; // [rsp+20h] [rbp-E0h]
  size_t cchDest; // [rsp+40h] [rbp-C0h] BYREF
  STRSAFE_LPWSTR v26; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszSrch[8]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t pszDest[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v30[264]; // [rsp+480h] [rbp+380h] BYREF

  *a6 = 0LL;
  if ( !a4 )
  {
    v12 = 260LL;
    v11 = 0;
    v13 = pszDest;
    while ( v12 != -2147483386 )
    {
      v14 = *(wchar_t *)((char *)v13 + (char *)L"%s" - (char *)pszDest);
      if ( !v14 )
        break;
      *v13++ = v14;
      if ( !--v12 )
      {
        --v13;
        v11 = -2147024774;
        break;
      }
    }
    *v13 = 0;
    goto LABEL_17;
  }
  wcscpy(pszSrch, L"()");
  v10 = StrStrW(a3, pszSrch);
  if ( v10 )
  {
    v26 = pszDest;
    cchDest = 260LL;
    v11 = StringCchCopyNExW(pszDest, 0x104uLL, (char *)a3, v10 - a3, &v26, &cchDest, 0);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v11 = StringCchPrintfExW(v26, cchDest, &v26, &cchDest, 0, L"(%d)");
    if ( v11 < 0 )
      return (unsigned int)v11;
    v11 = StringCchCopyW((char *)v26, cchDest, (char *)v10 + 4);
    goto LABEL_17;
  }
  if ( LoadStringW(g_hinst, 0x10E1u, Buffer, 260) <= 0 )
    return (unsigned int)-2147024809;
  v11 = StringCchPrintfW(v30, 260LL, Buffer, a4);
  if ( v11 >= 0 )
  {
    v11 = StringCchCopyW((char *)pszDest, 260LL, (char *)a3);
    if ( v11 >= 0 )
    {
      v11 = StringCchCatW(pszDest, 260LL, (char *)v30);
LABEL_17:
      if ( v11 >= 0 )
      {
        v15 = -1LL;
        v16 = -1LL;
        do
          ++v16;
        while ( a1[v16] );
        v17 = -1LL;
        do
          ++v17;
        while ( *(_WORD *)&a2[2 * v17] );
        while ( pszDest[++v15] != 0 )
          ;
        v19 = v17 + v15 - 2;
        v20 = v19 + v16;
        if ( v19 + (int)v16 <= 260 )
          goto LABEL_28;
        v15 = 1LL;
        v21 = 260 - v19;
        if ( 260 - v19 < 1 )
          v21 = 1;
        v20 = v19 + v21;
        if ( v19 + v21 <= 260 )
        {
LABEL_28:
          v11 = _AllocStringWorker<CTCoAllocPolicy>(v15, v17, 0LL, v20, v24, (char **)a6);
          if ( v11 >= 0 )
          {
            v22 = (char *)*a6;
            v26 = (STRSAFE_LPWSTR)(v20 + 1);
            cchDest = (size_t)v22;
            v11 = StringCchPrintfExW(
                    (STRSAFE_LPWSTR)v22,
                    (size_t)v26,
                    (unsigned __int16 **)&cchDest,
                    (unsigned __int64 *)&v26,
                    0,
                    pszDest,
                    a1);
            if ( v11 < 0 || (v11 = StringCchCopyW((char *)cchDest, (__int64)v26, a2), v11 < 0) )
            {
              CoTaskMemFree(*a6);
              *a6 = 0LL;
            }
          }
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)v11;
}
