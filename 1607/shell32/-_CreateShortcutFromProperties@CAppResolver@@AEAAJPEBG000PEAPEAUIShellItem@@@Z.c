/*
 * XREFs of ?_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z @ 0x180568E38
 * Callers:
 *     ?GenerateShortcutFromItemProperties@CAppResolver@@UEAAJPEAUIShellItem2@@PEAPEAUIShellItem@@@Z @ 0x180567E90 (-GenerateShortcutFromItemProperties@CAppResolver@@UEAAJPEAUIShellItem2@@PEAPEAUIShellItem@@@Z.c)
 *     ?GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180568080 (-GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x180286D04 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??0CRC64@@QEAA@PEBXI@Z @ 0x1804FC590 (--0CRC64@@QEAA@PEBXI@Z.c)
 *     ?_WriteShortcut@CAppResolver@@AEAAJPEBG0000PEAPEAUIShellItem@@@Z @ 0x1805696C8 (-_WriteShortcut@CAppResolver@@AEAAJPEBG0000PEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CAppResolver::_CreateShortcutFromProperties(
        CAppResolver *this,
        char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct IShellItem **ppv)
{
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  DWORD v12; // ecx
  int v13; // eax
  HRESULT v14; // eax
  HRESULT v15; // eax
  signed int Error; // eax
  int v17; // edi
  int v18; // eax
  __int64 v19; // rdx
  HRESULT v20; // eax
  HRESULT v21; // eax
  CAppResolver *v22; // rcx
  int v23; // eax
  PWSTR ppszPath; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszMore[20]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR sz[264]; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D0h] [rbp+3C8h]

  *ppv = 0LL;
  v9 = StringCchCopyW((char *)sz, 260LL, a2);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x908,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v9);
  if ( v10 >= 0 )
  {
    v11 = StringCbLengthW(sz, 0x208uLL, (unsigned __int64 *)&ppszPath);
    v10 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x90C,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v11);
    if ( v10 >= 0 )
    {
      memset_0(pszMore, 0, sizeof(pszMore));
      v12 = 260;
      if ( (unsigned int)((unsigned __int64)ppszPath >> 1) < 0x104 )
        v12 = (unsigned __int64)ppszPath >> 1;
      CharUpperBuffW(sz, v12);
      CRC64::CRC64((CRC64 *)&ppszPath, (unsigned __int8 *)sz, (unsigned int)ppszPath);
      v13 = StringCchPrintfW(pszMore, 20LL, L"%0I64x", ppszPath);
      v10 = v13;
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x914,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v13);
      if ( v10 >= 0 )
      {
        v14 = SHGetKnownFolderPath(&FOLDERID_ImplicitAppShortcuts, 0x9000u, 0LL, &ppszPath);
        v10 = v14;
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x918,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v14);
        if ( v10 >= 0 )
        {
          v15 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, pszMore);
          v10 = v15;
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x91C,
              (__int64)"shell\\shell32\\appresolver.cpp",
              (const char *)(unsigned int)v15);
          if ( v10 < 0 )
            goto LABEL_38;
          if ( !CreateDirectoryW(pszPathOut, 0LL) )
          {
            Error = ResultFromKnownLastError();
            v10 = Error;
            if ( Error < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x922,
                (__int64)"shell\\shell32\\appresolver.cpp",
                (const char *)(unsigned int)Error);
          }
          if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147024713 )
            goto LABEL_38;
          if ( *a5 == 64 )
          {
            v17 = 1;
            v18 = PathCchAppend(pszPathOut, 0x104uLL, L"pinned.lnk");
            v10 = v18;
            if ( v18 >= 0 )
              goto LABEL_32;
            v19 = 2347LL;
          }
          else
          {
            v17 = 0;
            v20 = PathCchAppend(pszPathOut, 0x104uLL, a5);
            v10 = v20;
            if ( v20 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x92F,
                (__int64)"shell\\shell32\\appresolver.cpp",
                (const char *)(unsigned int)v20);
            if ( v10 < 0 )
              goto LABEL_38;
            v18 = StringCchCatW(pszPathOut, 260LL, (char *)L".lnk");
            v10 = v18;
            if ( v18 >= 0 )
            {
LABEL_32:
              if ( v10 >= 0 )
              {
                v21 = SHCreateItemFromParsingName(
                        pszPathOut,
                        0LL,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        (void **)ppv);
                v10 = v21;
                if ( v21 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x938,
                    (__int64)"shell\\shell32\\appresolver.cpp",
                    (const char *)(unsigned int)v21);
                if ( v10 < 0 )
                {
                  v23 = CAppResolver::_WriteShortcut(
                          v22,
                          pszPathOut,
                          (const unsigned __int16 *)a2,
                          a3,
                          a4,
                          (const unsigned __int16 *)((unsigned __int64)a5 & -(__int64)(v17 != 0)),
                          ppv);
                  v10 = v23;
                  if ( v23 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x93D,
                      (__int64)"shell\\shell32\\appresolver.cpp",
                      (const char *)(unsigned int)v23);
                }
              }
LABEL_38:
              CoTaskMemFree(ppszPath);
              return (unsigned int)v10;
            }
            v19 = 2354LL;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v19,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v18);
          goto LABEL_32;
        }
      }
    }
  }
  return (unsigned int)v10;
}
