/*
 * XREFs of ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804A9F30
 * Callers:
 *     <none>
 * Callees:
 *     WriteCabinetState @ 0x18000FDD0 (WriteCabinetState.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800D7B34 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x1803EF718 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@@XZ.c)
 *     ??$ChangeExplorerLaunch@AEAK@FileExplorerTelemetry@@SAXAEAK@Z @ 0x1804A9BA0 (--$ChangeExplorerLaunch@AEAK@FileExplorerTelemetry@@SAXAEAK@Z.c)
 *     ?CheckRBtnAndSetIcon@@YAXPEAUHWND__@@HHHPEAUFOLDEROPTDATA@@H@Z @ 0x1804A9CD8 (-CheckRBtnAndSetIcon@@YAXPEAUHWND__@@HHHPEAUFOLDEROPTDATA@@H@Z.c)
 *     ?ReadStateAndSettings@@YAXPEAUHWND__@@@Z @ 0x1804AAA1C (-ReadStateAndSettings@@YAXPEAUHWND__@@@Z.c)
 *     Mirror_IsProcessRTL @ 0x1804FF8F0 (Mirror_IsProcessRTL.c)
 *     BroadcastCabinetStateChangeAsync @ 0x180505A44 (BroadcastCabinetStateChangeAsync.c)
 *     MirrorIcon @ 0x180564F90 (MirrorIcon.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805D3FD0 (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805D4378 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1805D44A4 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?ShouldShowFrequent@HomeFolderSettings@@SA_NXZ @ 0x1805D45D4 (-ShouldShowFrequent@HomeFolderSettings@@SA_NXZ.c)
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x1805D464C (-ShouldShowRecent@HomeFolderSettings@@SA_NXZ.c)
 */

__int64 __fastcall FolderOptionsDlgProc(HWND a1, int a2, unsigned __int16 *a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v8; // r14
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  HWND v12; // rax
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  HWND Parent; // rax
  unsigned int v18; // r9d
  HWND v19; // rax
  UINT v20; // ebx
  HWND v21; // rax
  HWND v22; // rax
  DWORD v23; // ebx
  LSTATUS v24; // eax
  int v25; // ecx
  int v26; // r9d
  HWND v27; // rax
  HWND v28; // r14
  __int64 v29; // r8
  int v30; // r12d
  __int64 v31; // r8
  int v32; // ebx
  HMODULE Library; // rbx
  bool ShouldShowRecent; // al
  bool ShouldShowFrequent; // al
  int v37; // eax
  unsigned int v38; // r15d
  int v39; // r14d
  LSTATUS ValueFromHKCUHKLM; // eax
  int v41; // ecx
  HWND DlgItem; // rbx
  int v43; // eax
  UINT v44; // eax
  UINT v45; // eax
  DWORD v46; // edx
  int v47; // esi
  int v48; // ebx
  int v49; // r12d
  HICON *v50; // rbx
  HICON v51; // rcx
  HICON v52; // rcx
  _QWORD *v53; // [rsp+30h] [rbp-49h]
  int pvData; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int16 v55[2]; // [rsp+3Ch] [rbp-3Dh] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int16 *v57; // [rsp+48h] [rbp-31h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v58; // [rsp+50h] [rbp-29h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E lParam; // [rsp+70h] [rbp-9h] BYREF

  v57 = a3;
  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v8 = WindowLongPtrW;
  v9 = a2 - 2;
  if ( !v9 )
  {
    if ( WindowLongPtrW )
    {
      v49 = 0;
      v50 = (HICON *)(WindowLongPtrW + 24);
      do
      {
        if ( *v50 )
          DestroyIcon(*v50);
        ++v49;
        ++v50;
      }
      while ( (unsigned __int64)v49 < 7 );
      v51 = *(HICON *)(v8 + 80);
      if ( v51 )
        DestroyIcon(v51);
      v52 = *(HICON *)(v8 + 88);
      if ( v52 )
        DestroyIcon(v52);
      SetWindowLongPtrW(a1, 16, 0LL);
      LocalFree((HLOCAL)v8);
    }
    return 0LL;
  }
  v10 = v9 - 76;
  if ( !v10 )
  {
    v37 = *(_DWORD *)(a4 + 16);
    if ( v37 != -202 )
    {
      if ( v37 != -201 )
      {
        if ( v37 == -200 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v8 + 16) + 36LL) )
            ReadStateAndSettings(a1);
        }
        else if ( v37 != -4 && v37 != -2 )
        {
          return 0LL;
        }
      }
      return 1LL;
    }
    memset_0(&lParam, 0, sizeof(lParam));
    memset_0(&v58, 0, sizeof(v58));
    SHGetSetSettings(&lParam, 0x480u, 0);
    v38 = (*(_BYTE *)(v8 + 4) & 0x20u) >> 5;
    if ( IsDlgButtonChecked(a1, 30100) )
      *(_DWORD *)(v8 + 4) &= ~0x20u;
    else
      *(_DWORD *)(v8 + 4) |= 0x20u;
    if ( v38 != (*(_BYTE *)(v8 + 4) & 0x20u) >> 5 )
    {
      WriteCabinetState((CABINETSTATE *)v8);
      BroadcastCabinetStateChangeAsync();
    }
    if ( IsDlgButtonChecked(a1, 30102) )
      v39 = *(_DWORD *)&v58 & 0xFFFFFF5F;
    else
      v39 = *(_DWORD *)&v58 & 0xFFFFFF5F | 0x20;
    *(_DWORD *)&v58 = v39;
    pcbData = 4;
    ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                          L"IconUnderline",
                          24,
                          0LL,
                          &pvData,
                          &pcbData);
    v41 = pvData;
    if ( ValueFromHKCUHKLM )
      v41 = -1;
    pvData = v41;
    LODWORD(v57) = (IsDlgButtonChecked(a1, 30104) != 0) + 2;
    if ( pvData != (_DWORD)v57 )
    {
      pcbData = 4;
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
        L"IconUnderline",
        4u,
        &v57,
        4u);
      SHSendMessageBroadcastW(
        0x1Au,
        0LL,
        (LPARAM)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline");
    }
    DlgItem = GetDlgItem(a1, 30108);
    v43 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
    *(_DWORD *)v55 = SendMessageW(DlgItem, 0x150u, v43, 0LL);
    if ( *(_DWORD *)v55 != (unsigned int)GetFileExplorerDefaultNavigationTarget() )
    {
      FileExplorerTelemetry::ChangeExplorerLaunch<unsigned long &>((int *)v55);
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
        L"LaunchTo",
        4u,
        v55,
        4u);
    }
    v44 = IsDlgButtonChecked(a1, 30084);
    HomeFolderSettings::SetShowRecent(v44 != 0);
    v45 = IsDlgButtonChecked(a1, 30085);
    HomeFolderSettings::SetShowFrequent(v45 != 0);
    v46 = 0;
    v47 = -__CFSHR__(*(_DWORD *)&lParam, 8);
    if ( -__CFSHR__(v39, 8) != v47 )
      v46 = 1024;
    v48 = -__CFSHR__(*(_DWORD *)&lParam, 6);
    if ( -__CFSHR__(v39, 6) != v48 )
      v46 |= 0x80u;
    if ( v46 )
    {
      SHGetSetSettings(&v58, v46, 1);
      v39 = (int)v58;
    }
    if ( -__CFSHR__(v39, 8) != v47 || -__CFSHR__(v39, 6) != v48 )
      BroadcastCabinetStateChangeAsync();
    return 1LL;
  }
  v11 = v10 - 194;
  if ( !v11 )
  {
    v53 = LocalAlloc(0x40u, 0x60uLL);
    if ( v53 )
    {
      memset_0(&v58, 0, sizeof(v58));
      SetWindowLongPtrW(a1, 16, (LONG_PTR)v53);
      v53[2] = *(_QWORD *)(a4 + 48);
      ReadStateAndSettings(a1);
      pcbData = SHRestricted(REST_CLASSICSHELL);
      SHGetSetSettings(&v58, 0x480u, 0);
      CheckRBtnAndSetIcon(
        a1,
        30100,
        30101,
        (*((_BYTE *)v53 + 4) & 0x20 | 0xEB280u) >> 5,
        (struct FOLDEROPTDATA *)v53,
        1);
      if ( *(_BYTE *)&v58 < 0 )
        v18 = 30103;
      else
        v18 = (*(_BYTE *)&v58 & 0x20 | 0xEB2C0u) >> 5;
      CheckRBtnAndSetIcon(a1, 30102, 30103, v18, (struct FOLDEROPTDATA *)v53, 1);
      if ( pcbData )
      {
        v19 = GetDlgItem(a1, 30102);
        EnableWindow(v19, 0);
      }
      v20 = IsDlgButtonChecked(a1, 30102);
      v21 = GetDlgItem(a1, 30104);
      EnableWindow(v21, v20);
      v22 = GetDlgItem(a1, 30105);
      EnableWindow(v22, v20);
      v23 = pcbData;
      pvData = 2;
      if ( pcbData )
        goto LABEL_33;
      pcbData = 4;
      v24 = SHRegGetValueFromHKCUHKLM(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"IconUnderline",
              24,
              0LL,
              &pvData,
              &pcbData);
      v25 = pvData;
      v26 = 30104;
      if ( v24 )
        v25 = 2;
      pvData = v25;
      if ( v25 != 3 )
LABEL_33:
        v26 = 30105;
      CheckRadioButton(a1, 30104, 30105, v26);
      if ( v23 )
      {
        v27 = GetDlgItem(a1, 30105);
        EnableWindow(v27, 0);
      }
      v28 = GetDlgItem(a1, 30108);
      SendMessageW(v28, 0x14Bu, 0LL, 0LL);
      memset(&v58, 0, 24);
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0xC8B2u,
             v29,
             (const unsigned __int16 **)&v57,
             v55)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (LPVOID *)&v58,
                  (__int64)v57,
                  v55[0]) >= 0 )
      {
        v30 = SendMessageW(v28, 0x143u, 0LL, *(_QWORD *)&v58);
        SendMessageW(v28, 0x151u, v30, 2LL);
        memset(&lParam, 0, 24);
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x2400u,
               v31,
               (const unsigned __int16 **)&v57,
               v55)
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (LPVOID *)&lParam,
                    (__int64)v57,
                    v55[0]) >= 0 )
        {
          v32 = SendMessageW(v28, 0x143u, 0LL, *(_QWORD *)&lParam);
          SendMessageW(v28, 0x151u, v32, 1LL);
          if ( (unsigned int)GetFileExplorerDefaultNavigationTarget() == 2 )
            v32 = v30;
          SendMessageW(v28, 0x14Eu, v32, 0LL);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lParam);
      }
      Library = LoadLibraryExW(L"imageres.dll", 0LL, 0x860u);
      v53[11] = LoadImageW(Library, (LPCWSTR)0x75, 1u, 0, 0, 0x40u);
      if ( (unsigned int)Mirror_IsProcessRTL() || (GetWindowLongW(a1, -20) & 0x400000) != 0 )
        MirrorIcon(v53 + 11, 0LL);
      if ( v53[11] )
      {
        SendDlgItemMessageW(a1, 30087, 0x170u, v53[11], 0LL);
        ShouldShowRecent = HomeFolderSettings::ShouldShowRecent();
        CheckDlgButton(a1, 30084, ShouldShowRecent);
        ShouldShowFrequent = HomeFolderSettings::ShouldShowFrequent();
        CheckDlgButton(a1, 30085, ShouldShowFrequent);
      }
      if ( Library )
        FreeLibrary(Library);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v58);
    }
    else
    {
      DestroyWindow(a1);
    }
    return 1LL;
  }
  if ( v11 == 1 )
  {
    if ( (unsigned __int16)v57 > 0x7597u )
    {
      if ( (unsigned __int16)v57 > 0x7599u )
      {
        if ( (unsigned __int16)v57 == 30107 )
        {
          v14 = GetDlgItem(a1, 30108);
          SendMessageW(v14, 0x14Eu, 0LL, 0LL);
          CheckRBtnAndSetIcon(a1, 30100, 30101, 30100, (struct FOLDEROPTDATA *)v8, 1);
          CheckRBtnAndSetIcon(a1, 30102, 30103, 30103, (struct FOLDEROPTDATA *)v8, 1);
          CheckRadioButton(a1, 30104, 30105, 30104);
          v15 = GetDlgItem(a1, 30104);
          EnableWindow(v15, 0);
          v16 = GetDlgItem(a1, 30105);
          EnableWindow(v16, 0);
          CheckDlgButton(a1, 30084, 1u);
          CheckDlgButton(a1, 30085, 1u);
        }
        else if ( (unsigned __int16)v57 != 30108 || WORD1(v57) != 1 )
        {
          return 0LL;
        }
      }
      goto LABEL_22;
    }
    if ( (unsigned __int16)v57 >= 0x7596u )
    {
      if ( !WORD1(v57) )
      {
        v12 = GetDlgItem(a1, 30104);
        EnableWindow(v12, (_WORD)v57 == 30102);
        v13 = GetDlgItem(a1, 30105);
        EnableWindow(v13, (_WORD)v57 == 30102);
      }
      goto LABEL_15;
    }
    if ( (unsigned __int16)v57 >= 0x7584u )
    {
      if ( (unsigned __int16)v57 <= 0x7585u )
      {
LABEL_22:
        Parent = GetParent(a1);
        SendMessageW(Parent, 0x468u, (WPARAM)a1, 0LL);
        return 0LL;
      }
      if ( (unsigned __int16)v57 == 30086 )
      {
        HomeFolderSettings::Clear();
      }
      else if ( (unsigned __int16)v57 > 0x7593u )
      {
LABEL_15:
        CheckRBtnAndSetIcon(a1, 0, 0, (unsigned __int16)v57, (struct FOLDEROPTDATA *)v8, 0);
        goto LABEL_22;
      }
    }
  }
  return 0LL;
}
