/*
 * XREFs of CheckWinIniForAssocs @ 0x18001A740
 * Callers:
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804222C8 (-_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18007C98C (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18009D6AC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A52A0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x1801E5994 (-Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z.c)
 *     ?ReservedExtension@@YAHPEBG@Z @ 0x1801E5D0C (-ReservedExtension@@YAHPEBG@Z.c)
 *     ?_PathIsExe@@YAHPEBG@Z @ 0x1801E8E84 (-_PathIsExe@@YAHPEBG@Z.c)
 *     RegGetValueString @ 0x1801EC3BC (RegGetValueString.c)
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
  __int64 v19; // rax
  WCHAR *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  char *v23; // r9
  WCHAR v24; // ax
  WCHAR *v25; // rax
  WCHAR v26; // ax
  WCHAR *v27; // r14
  PWSTR v28; // r15
  unsigned __int16 v29; // di
  __int64 v30; // rcx
  WCHAR *v31; // rax
  __int64 v32; // rax
  WCHAR *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  char *v36; // r9
  WCHAR v37; // ax
  WCHAR *v38; // rax
  __int64 v39; // rax
  DWORD cbData; // [rsp+20h] [rbp-E0h]
  LPWSTR lpReturnedString[2]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszStr1[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v45[264]; // [rsp+460h] [rbp+360h] BYREF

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
                    if ( (unsigned int)Reg_ShellOpenForExtension(pszStr1, pszPath, v10, v45, cbData, i) )
                    {
                      if ( !(unsigned int)RegGetValueString(
                                            HKEY_LOCAL_MACHINE,
                                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                                            pszStr1,
                                            v45,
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
                          v13 = v45;
                          do
                          {
                            if ( v12 == -2147483386 )
                              break;
                            v14 = *(unsigned __int16 *)((char *)v13 + (char *)L"HDesign" - (char *)v45);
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
                        if ( v17 )
                          v19 = 260 - v17;
                        else
                          v19 = 0LL;
                        if ( v17 )
                        {
                          v20 = &pszPath[v19];
                          v21 = 260 - v19;
                          if ( v19 != 260 )
                          {
                            v22 = 2147483646LL;
                            v23 = (char *)((char *)L"%1" - (char *)v20);
                            do
                            {
                              if ( !v22 )
                                break;
                              v24 = *(WCHAR *)((char *)v20 + (_QWORD)v23);
                              if ( !v24 )
                                break;
                              *v20 = v24;
                              --v22;
                              ++v20;
                              --v21;
                            }
                            while ( v21 );
                          }
                          v25 = v20 - 1;
                          if ( v21 )
                            v25 = v20;
                          *v25 = 0;
                        }
                        v26 = v9[1];
                        v27 = pszStr1;
                        v28 = v9 + 1;
                        if ( v26 )
                        {
                          while ( 1 )
                          {
                            v29 = (unsigned __int16)CharLowerW((LPWSTR)v26);
                            if ( v29 != (unsigned __int16)CharLowerW((LPWSTR)*v27) )
                              break;
                            v26 = v28[1];
                            ++v28;
                            ++v27;
                            if ( !v26 )
                              goto LABEL_51;
                          }
                          if ( *v28 )
                            StringCchCatW(pszPath, 0x104uLL, v28);
                        }
LABEL_51:
                        if ( v45[0] )
                          StringCchCopyW(pszStr1, 0x104uLL, v45);
                        v30 = 260LL;
                        v31 = pszStr1;
                        do
                        {
                          if ( !*v31 )
                            break;
                          ++v31;
                          --v30;
                        }
                        while ( v30 );
                        if ( v30 )
                          v32 = 260 - v30;
                        else
                          v32 = 0LL;
                        if ( v30 )
                        {
                          v33 = &pszStr1[v32];
                          v34 = 260 - v32;
                          if ( v32 != 260 )
                          {
                            v35 = 2147483646LL;
                            v36 = (char *)((char *)L"\\shell\\open\\command" - (char *)v33);
                            do
                            {
                              if ( !v35 )
                                break;
                              v37 = *(WCHAR *)((char *)v33 + (_QWORD)v36);
                              if ( !v37 )
                                break;
                              *v33 = v37;
                              --v35;
                              ++v33;
                              --v34;
                            }
                            while ( v34 );
                          }
                          v38 = v33 - 1;
                          if ( v34 )
                            v38 = v33;
                          *v38 = 0;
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
          v39 = -1LL;
          while ( i[++v39] != 0 )
            ;
          i += v39 + 1;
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
