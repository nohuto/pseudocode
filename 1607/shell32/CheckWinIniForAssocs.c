/*
 * XREFs of CheckWinIniForAssocs @ 0x1800195E0
 * Callers:
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804B0BF0 (-_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180076E00 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18007D150 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180103F90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x18029C94C (-Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z.c)
 *     ?ReservedExtension@@YAHPEBG@Z @ 0x18029CC54 (-ReservedExtension@@YAHPEBG@Z.c)
 *     ?_PathIsExe@@YAHPEBG@Z @ 0x18029FAA0 (-_PathIsExe@@YAHPEBG@Z.c)
 *     RegGetValueString @ 0x1802A29A4 (RegGetValueString.c)
 */

HLOCAL __fastcall CheckWinIniForAssocs(__int64 a1)
{
  int v1; // r15d
  HLOCAL result; // rax
  LPWSTR v3; // r14
  const WCHAR *i; // rdi
  PWSTR v5; // rax
  PWSTR v6; // rbx
  unsigned __int64 v7; // rax
  PWSTR v8; // rax
  PWSTR v9; // rsi
  int v10; // r8d
  const WCHAR *FileNameW; // rax
  const WCHAR *v12; // rax
  const unsigned __int16 *v13; // rsi
  WCHAR *v14; // r15
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // bx
  __int64 v17; // rax
  int cbData; // [rsp+28h] [rbp-E0h]
  LPWSTR lpReturnedString[2]; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t pszStr1[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+258h] [rbp+150h] BYREF
  unsigned __int16 v22[264]; // [rsp+468h] [rbp+360h] BYREF

  v1 = 0;
  wcscpy(pszStr1, L".");
  result = (HLOCAL)_AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 64LL, 4096LL, lpReturnedString);
  if ( (int)result >= 0 )
  {
    v3 = lpReturnedString[0];
    if ( (int)GetProfileSectionW(L"Extensions", lpReturnedString[0], 0x1000u) < 4094 )
    {
      i = v3;
      if ( *v3 )
      {
        do
        {
          v5 = StrChrW(i, 0x3Du);
          v6 = v5;
          if ( v5 )
          {
            pszStr1[0] = 46;
            StringCchCopyNW(&pszStr1[1], 0x103uLL, i, v5 - i);
            v7 = -1LL;
            do
              ++v7;
            while ( pszStr1[v7] );
            if ( v7 <= 4 )
            {
              for ( i = v6 + 1; *i == 32; ++i )
                ;
              v8 = StrChrW(i, 0x5Eu);
              v9 = v8;
              if ( v8 )
              {
                StringCchCopyNW(pszPath, 0x104uLL, i, v8 - i);
                if ( (unsigned int)_PathIsExe(pszPath) )
                {
                  if ( !(unsigned int)ReservedExtension(pszStr1) )
                  {
                    if ( (unsigned int)Reg_ShellOpenForExtension(pszStr1, pszPath, v10, v22, cbData, i) )
                    {
                      if ( !(unsigned int)RegGetValueString(
                                            HKEY_LOCAL_MACHINE,
                                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                                            pszStr1,
                                            v22,
                                            0x104u) )
                        SHRegSetString(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                          pszStr1,
                          i);
                    }
                    else
                    {
                      if ( !StrCmpICW(pszStr1, L".dgw") )
                      {
                        FileNameW = PathFindFileNameW(pszPath);
                        if ( !StrCmpICW(FileNameW, L"designw.exe ") )
                        {
                          RegSetValueW(HKEY_CLASSES_ROOT, pszStr1, 1u, L"HDesign", 0);
                          StringCchCopyW(v22, 0x104uLL, L"HDesign");
                        }
                      }
                      if ( StrCmpICW(pszStr1, L".WOC")
                        || (v12 = PathFindFileNameW(pszPath), StrCmpICW(v12, L"WINORG.EXE ")) )
                      {
                        SHRegSetString(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                          pszStr1,
                          i);
                        StringCchCatW(pszPath, 0x104uLL, L"%1");
                        v13 = v9 + 1;
                        v14 = pszStr1;
                        v15 = *v13;
                        if ( *v13 )
                        {
                          do
                          {
                            v16 = (unsigned __int16)CharLowerW((LPWSTR)v15);
                            if ( v16 != (unsigned __int16)CharLowerW((LPWSTR)*v14) )
                              break;
                            ++v13;
                            ++v14;
                            v15 = *v13;
                          }
                          while ( *v13 );
                          if ( *v13 )
                            StringCchCatW(pszPath, 0x104uLL, v13);
                        }
                        if ( v22[0] )
                          StringCchCopyW(pszStr1, 0x104uLL, v22);
                        StringCchCatW(pszStr1, 0x104uLL, L"\\shell\\open\\command");
                        RegSetValueW(HKEY_CLASSES_ROOT, pszStr1, 1u, pszPath, 0);
                        v1 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
          v17 = -1LL;
          do
            ++v17;
          while ( i[v17] );
          i += v17 + 1;
        }
        while ( *i );
        if ( v1 )
          SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      }
    }
    return LocalFree(v3);
  }
  return result;
}
