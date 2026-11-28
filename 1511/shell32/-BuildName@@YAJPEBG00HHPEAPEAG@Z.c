/*
 * XREFs of ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x180265C20
 * Callers:
 *     ?DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z @ 0x180265EF8 (-DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x1802A99B8 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800F2910 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180266104 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 */

__int64 __fastcall BuildName(
        const unsigned __int16 *a1,
        char *a2,
        WCHAR *a3,
        unsigned int a4,
        int a5,
        unsigned __int16 **a6)
{
  const unsigned __int16 *v9; // r15
  PWSTR v10; // r15
  int v11; // ebx
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // esi
  int v19; // eax
  char *v20; // rcx
  unsigned __int16 **v22; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v23; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszSrch[4]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v27[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v29[264]; // [rsp+480h] [rbp+380h] BYREF

  v24 = (unsigned __int64)a1;
  v9 = a1;
  *a6 = 0LL;
  if ( !a4 )
  {
    v12 = StringCchCopyW((char *)v27, 260LL, (char *)L"%s");
LABEL_13:
    v11 = v12;
    if ( v12 >= 0 )
    {
      v13 = -1LL;
      v14 = -1LL;
      do
        ++v14;
      while ( v9[v14] );
      v15 = -1LL;
      do
        ++v15;
      while ( v27[v15] );
      v16 = (unsigned int)(v15 - 2);
      do
        ++v13;
      while ( *(_WORD *)&a2[2 * v13] );
      v17 = v13 + v16;
      v18 = v13 + v16 + v14;
      if ( v18 > 260 )
      {
        v14 = (unsigned int)-(v13 + v16);
        v16 = 1LL;
        v19 = v14 + 260;
        if ( (int)v14 + 260 < 1 )
          v19 = 1;
        v18 = v17 + v19;
        if ( v17 + v19 > 260 )
          v11 = -2147467259;
      }
      if ( v11 >= 0 )
      {
        v11 = _AllocStringWorker<CTCoAllocPolicy>(v16, v14, 0LL, v18, (__int64)v22, (char **)a6);
        if ( v11 >= 0 )
        {
          v20 = (char *)*a6;
          v24 = v18 + 1;
          v23 = (unsigned __int16 *)v20;
          v11 = StringCchPrintfExW((unsigned __int16 *)v20, v24, &v23, &v24, 0, v27, v9);
          if ( v11 < 0 || (v11 = StringCchCopyW((char *)v23, v24, a2), v11 < 0) )
          {
            CoTaskMemFree(*a6);
            *a6 = 0LL;
          }
        }
      }
    }
    return (unsigned int)v11;
  }
  wcscpy(pszSrch, L"()");
  v10 = StrStrW(a3, pszSrch);
  if ( v10 )
  {
    v23 = v27;
    v25 = 260LL;
    v11 = StringCchCopyNExW((char *)v27, 0x104uLL, (char *)a3, v10 - a3, &v23, &v25, 0);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v11 = StringCchPrintfExW(v23, v25, &v23, &v25, 0, L"(%d)");
    if ( v11 < 0 )
      return (unsigned int)v11;
    v12 = StringCchCopyW((char *)v23, v25, (char *)v10 + 4);
    goto LABEL_8;
  }
  if ( LoadStringW(g_hinst, 0x10E1u, Buffer, 260) <= 0 )
    return (unsigned int)-2147024809;
  v11 = StringCchPrintfW(v29, 260LL, Buffer, a4);
  if ( v11 >= 0 )
  {
    v11 = StringCchCopyW((char *)v27, 260LL, (char *)a3);
    if ( v11 >= 0 )
    {
      v12 = StringCchCatW(v27, 260LL, (char *)v29);
LABEL_8:
      v9 = (const unsigned __int16 *)v24;
      goto LABEL_13;
    }
  }
  return (unsigned int)v11;
}
