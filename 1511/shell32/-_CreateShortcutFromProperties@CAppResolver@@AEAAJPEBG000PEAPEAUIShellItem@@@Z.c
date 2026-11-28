/*
 * XREFs of ?_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z @ 0x180595098
 * Callers:
 *     ?GenerateShortcutFromItemProperties@CAppResolver@@UEAAJPEAUIShellItem2@@PEAPEAUIShellItem@@@Z @ 0x180594050 (-GenerateShortcutFromItemProperties@CAppResolver@@UEAAJPEAUIShellItem2@@PEAPEAUIShellItem@@@Z.c)
 *     ?GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180594240 (-GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x1804F6FEC (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??0CRC64@@QEAA@PEBXI@Z @ 0x18051EB14 (--0CRC64@@QEAA@PEBXI@Z.c)
 *     ?_WriteShortcut@CAppResolver@@AEAAJPEBG0000PEAPEAUIShellItem@@@Z @ 0x180595CC8 (-_WriteShortcut@CAppResolver@@AEAAJPEBG0000PEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CAppResolver::_CreateShortcutFromProperties(
        CAppResolver *this,
        char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct IShellItem **ppv)
{
  int v8; // edi
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  DWORD v13; // ecx
  int v14; // eax
  HRESULT v15; // eax
  HRESULT v16; // eax
  signed int Error; // eax
  int v18; // eax
  __int64 v19; // rdx
  HRESULT v20; // eax
  HRESULT v21; // eax
  CAppResolver *v22; // rcx
  int v23; // eax
  PWSTR ppszPath; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszMore; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v27[38]; // [rsp+52h] [rbp-B6h] BYREF
  WCHAR pszPathOut[264]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR sz[264]; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D0h] [rbp+3C8h]

  v8 = 0;
  *ppv = 0LL;
  v10 = StringCchCopyW((char *)sz, 260LL, a2);
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2545LL,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v10);
  if ( v11 >= 0 )
  {
    v12 = StringCbLengthW(sz, 0x208uLL, (unsigned __int64 *)&ppszPath);
    v11 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2549LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v12);
    if ( v11 >= 0 )
    {
      pszMore = 0;
      memset_0(v27, 0, sizeof(v27));
      v13 = 260;
      if ( (unsigned int)((unsigned __int64)ppszPath >> 1) < 0x104 )
        v13 = (unsigned __int64)ppszPath >> 1;
      CharUpperBuffW(sz, v13);
      CRC64::CRC64((CRC64 *)&ppszPath, (unsigned __int8 *)sz, (unsigned int)ppszPath);
      v14 = StringCchPrintfW(&pszMore, 20LL, L"%0I64x", ppszPath);
      v11 = v14;
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2557LL,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v14);
      if ( v11 >= 0 )
      {
        v15 = SHGetKnownFolderPath(&FOLDERID_ImplicitAppShortcuts, 0x9000u, 0LL, &ppszPath);
        v11 = v15;
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2561LL,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v15);
        if ( v11 >= 0 )
        {
          v16 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, &pszMore);
          v11 = v16;
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2565LL,
              (__int64)"shell\\shell32\\appresolver.cpp",
              (const char *)(unsigned int)v16);
          if ( v11 < 0 )
            goto LABEL_38;
          if ( !CreateDirectoryW(pszPathOut, 0LL) )
          {
            Error = ResultFromKnownLastError();
            v11 = Error;
            if ( Error < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                2571LL,
                (__int64)"shell\\shell32\\appresolver.cpp",
                (const char *)(unsigned int)Error);
          }
          if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024713 )
            goto LABEL_38;
          if ( *a5 == 64 )
          {
            v8 = 1;
            v18 = PathCchAppend(pszPathOut, 0x104uLL, L"pinned.lnk");
            v11 = v18;
            if ( v18 >= 0 )
              goto LABEL_32;
            v19 = 2580LL;
          }
          else
          {
            v20 = PathCchAppend(pszPathOut, 0x104uLL, a5);
            v11 = v20;
            if ( v20 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                2584LL,
                (__int64)"shell\\shell32\\appresolver.cpp",
                (const char *)(unsigned int)v20);
            if ( v11 < 0 )
              goto LABEL_38;
            v18 = StringCchCatW(pszPathOut, 260LL, (char *)L".lnk");
            v11 = v18;
            if ( v18 >= 0 )
            {
LABEL_32:
              if ( v11 >= 0 )
              {
                v21 = SHCreateItemFromParsingName(
                        pszPathOut,
                        0LL,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        (void **)ppv);
                v11 = v21;
                if ( v21 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    2593LL,
                    (__int64)"shell\\shell32\\appresolver.cpp",
                    (const char *)(unsigned int)v21);
                if ( v11 < 0 )
                {
                  v23 = CAppResolver::_WriteShortcut(
                          v22,
                          pszPathOut,
                          (const unsigned __int16 *)a2,
                          a3,
                          a4,
                          (const unsigned __int16 *)((unsigned __int64)a5 & -(__int64)(v8 != 0)),
                          ppv);
                  v11 = v23;
                  if ( v23 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      2598LL,
                      (__int64)"shell\\shell32\\appresolver.cpp",
                      (const char *)(unsigned int)v23);
                }
              }
LABEL_38:
              CoTaskMemFree(ppszPath);
              return (unsigned int)v11;
            }
            v19 = 2587LL;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v19,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v18);
          goto LABEL_32;
        }
      }
    }
  }
  return (unsigned int)v11;
}
