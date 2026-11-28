/*
 * XREFs of ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x180214D34
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x1801C0150 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 *     ?DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z @ 0x180215048 (-DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180047860 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1801A4A64 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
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
  __int64 v18; // rdx
  int v20; // r8d
  int v21; // edi
  int v22; // eax
  char *v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-E0h]
  size_t cchDest; // [rsp+40h] [rbp-C0h] BYREF
  STRSAFE_LPWSTR v27; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszSrch[8]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t pszDest[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v31[264]; // [rsp+480h] [rbp+380h] BYREF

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
    v27 = pszDest;
    cchDest = 260LL;
    v11 = StringCchCopyNExW(pszDest, 0x104uLL, (char *)a3, v10 - a3, &v27, &cchDest, 0);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v11 = StringCchPrintfExW(v27, cchDest, &v27, &cchDest, 0, L"(%d)");
    if ( v11 < 0 )
      return (unsigned int)v11;
    v11 = StringCchCopyW((char *)v27, cchDest, (char *)v10 + 4);
    goto LABEL_17;
  }
  if ( LoadStringW(g_hinst, 0x10E1u, Buffer, 260) <= 0 )
    return (unsigned int)-2147024809;
  v11 = StringCchPrintfW(v31, 260LL, Buffer, a4);
  if ( v11 >= 0 )
  {
    v11 = StringCchCopyW((char *)pszDest, 260LL, (char *)a3);
    if ( v11 >= 0 )
    {
      v11 = StringCchCatW(pszDest, 260LL, (char *)v31);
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
        while ( pszDest[v17] );
        v18 = (unsigned int)(v17 - 2);
        while ( *(_WORD *)&a2[2 * v15++ + 2] != 0 )
          ;
        v20 = v15 + v18;
        v21 = v15 + v18 + v16;
        if ( v21 <= 260 )
          goto LABEL_29;
        v15 = 1LL;
        v22 = v16 - v21 + 260;
        if ( v22 < 1 )
          v22 = 1;
        v21 = v20 + v22;
        if ( v20 + v22 <= 260 )
        {
LABEL_29:
          v11 = _AllocStringWorker<CTCoAllocPolicy>(v15, v18, 0LL, v21, v25, (char **)a6);
          if ( v11 >= 0 )
          {
            v23 = (char *)*a6;
            v27 = (STRSAFE_LPWSTR)(v21 + 1);
            cchDest = (size_t)v23;
            v11 = StringCchPrintfExW(
                    (STRSAFE_LPWSTR)v23,
                    (size_t)v27,
                    (unsigned __int16 **)&cchDest,
                    (unsigned __int64 *)&v27,
                    0,
                    pszDest,
                    a1);
            if ( v11 < 0 || (v11 = StringCchCopyW((char *)cchDest, (__int64)v27, a2), v11 < 0) )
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
