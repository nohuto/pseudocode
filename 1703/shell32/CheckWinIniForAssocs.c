/*
 * XREFs of CheckWinIniForAssocs @ 0x18001DA20
 * Callers:
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x18041FBA4 (-_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180047AB0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800A6BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x1801E4384 (-Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z.c)
 *     ?ReservedExtension@@YAHPEBG@Z @ 0x1801E46FC (-ReservedExtension@@YAHPEBG@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801E4CF4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?_PathIsExe@@YAHPEBG@Z @ 0x1801E7880 (-_PathIsExe@@YAHPEBG@Z.c)
 *     RegGetValueString @ 0x1801EB0DC (RegGetValueString.c)
 */

HLOCAL __fastcall CheckWinIniForAssocs(__int64 a1)
{
  int v1; // edi
  HLOCAL result; // rax
  LPWSTR v3; // rsi
  const WCHAR *i; // rbx
  PWSTR v5; // rax
  PWSTR v6; // r14
  unsigned __int64 v7; // rax
  PWSTR v8; // rax
  PWSTR v9; // r15
  int v10; // r8d
  const WCHAR *FileNameW; // rax
  __int64 v12; // rdx
  unsigned __int16 *v13; // rcx
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax
  const WCHAR *v16; // rax
  __int64 v17; // rcx
  WCHAR *v18; // rax
  int v19; // edx
  __int64 v20; // rax
  WCHAR *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  char *v24; // r9
  WCHAR v25; // ax
  WCHAR *v26; // rax
  WCHAR v27; // ax
  WCHAR *v28; // r14
  PWSTR v29; // r15
  unsigned __int16 v30; // di
  __int64 v31; // rcx
  WCHAR *v32; // rax
  int v33; // edx
  __int64 v34; // rax
  WCHAR *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  char *v38; // r9
  WCHAR v39; // ax
  WCHAR *v40; // rax
  __int64 v41; // rax
  DWORD cbData; // [rsp+20h] [rbp-E0h]
  LPWSTR lpReturnedString[2]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszStr1[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v47[264]; // [rsp+460h] [rbp+360h] BYREF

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
                    if ( (unsigned int)Reg_ShellOpenForExtension(pszStr1, pszPath, v10, v47, cbData, i) )
                    {
                      if ( !(unsigned int)RegGetValueString(
                                            HKEY_LOCAL_MACHINE,
                                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                                            pszStr1,
                                            v47,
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
                          v12 = 260LL;
                          v13 = v47;
                          do
                          {
                            if ( v12 == -2147483386 )
                              break;
                            v14 = *(unsigned __int16 *)((char *)v13 + (char *)L"HDesign" - (char *)v47);
                            if ( !v14 )
                              break;
                            *v13++ = v14;
                            --v12;
                          }
                          while ( v12 );
                          v15 = v13 - 1;
                          if ( v12 )
                            v15 = v13;
                          *v15 = 0;
                        }
                      }
                      if ( StrCmpICW(pszStr1, L".WOC")
                        || (v16 = PathFindFileNameW(pszPath), StrCmpICW(v16, L"WINORG.EXE ")) )
                      {
                        SHRegSetString(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                          pszStr1,
                          i);
                        v17 = 260LL;
                        v18 = pszPath;
                        do
                        {
                          if ( !*v18 )
                            break;
                          ++v18;
                          --v17;
                        }
                        while ( v17 );
                        v19 = -2147024809;
                        if ( v17 )
                        {
                          v19 = 0;
                          v20 = 260 - v17;
                        }
                        else
                        {
                          v20 = 0LL;
                        }
                        if ( v19 >= 0 )
                        {
                          v21 = &pszPath[v20];
                          v22 = 260 - v20;
                          if ( v20 != 260 )
                          {
                            v23 = 2147483646LL;
                            v24 = (char *)((char *)L"%1" - (char *)v21);
                            do
                            {
                              if ( !v23 )
                                break;
                              v25 = *(WCHAR *)((char *)v21 + (_QWORD)v24);
                              if ( !v25 )
                                break;
                              *v21 = v25;
                              --v23;
                              ++v21;
                              --v22;
                            }
                            while ( v22 );
                          }
                          v26 = v21 - 1;
                          if ( v22 )
                            v26 = v21;
                          *v26 = 0;
                        }
                        v27 = v9[1];
                        v28 = pszStr1;
                        v29 = v9 + 1;
                        if ( v27 )
                        {
                          while ( 1 )
                          {
                            v30 = (unsigned __int16)CharLowerW((LPWSTR)v27);
                            if ( v30 != (unsigned __int16)CharLowerW((LPWSTR)*v28) )
                              break;
                            v27 = v29[1];
                            ++v29;
                            ++v28;
                            if ( !v27 )
                              goto LABEL_51;
                          }
                          if ( *v29 )
                            StringCchCatW(pszPath, 0x104uLL, v29);
                        }
LABEL_51:
                        if ( v47[0] )
                          StringCchCopyW(pszStr1, 0x104uLL, v47);
                        v31 = 260LL;
                        v32 = pszStr1;
                        do
                        {
                          if ( !*v32 )
                            break;
                          ++v32;
                          --v31;
                        }
                        while ( v31 );
                        v33 = -2147024809;
                        if ( v31 )
                        {
                          v33 = 0;
                          v34 = 260 - v31;
                        }
                        else
                        {
                          v34 = 0LL;
                        }
                        if ( v33 >= 0 )
                        {
                          v35 = &pszStr1[v34];
                          v36 = 260 - v34;
                          if ( v34 != 260 )
                          {
                            v37 = 2147483646LL;
                            v38 = (char *)((char *)L"\\shell\\open\\command" - (char *)v35);
                            do
                            {
                              if ( !v37 )
                                break;
                              v39 = *(WCHAR *)((char *)v35 + (_QWORD)v38);
                              if ( !v39 )
                                break;
                              *v35 = v39;
                              --v37;
                              ++v35;
                              --v36;
                            }
                            while ( v36 );
                          }
                          v40 = v35 - 1;
                          if ( v36 )
                            v40 = v35;
                          *v40 = 0;
                        }
                        RegSetValueW(HKEY_CLASSES_ROOT, pszStr1, 1u, pszPath, 0);
                        v1 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
          v41 = -1LL;
          while ( i[++v41] != 0 )
            ;
          i += v41 + 1;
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
