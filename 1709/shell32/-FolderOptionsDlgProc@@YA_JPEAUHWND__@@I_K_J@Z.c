/*
 * XREFs of ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804282A0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x180030920 (SHGetSetSettings.c)
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x180064C10 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WriteCabinetState @ 0x1800FAF20 (WriteCabinetState.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A818C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     Mirror_IsProcessRTL @ 0x18022A698 (Mirror_IsProcessRTL.c)
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x180382E28 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@@XZ.c)
 *     ??$ChangeExplorerLaunch@AEAK@FileExplorerTelemetry@@SAXAEAK@Z @ 0x180427D0C (--$ChangeExplorerLaunch@AEAK@FileExplorerTelemetry@@SAXAEAK@Z.c)
 *     ?CheckRBtnAndSetIcon@@YAXPEAUHWND__@@HHHPEAUFOLDEROPTDATA@@H@Z @ 0x180428064 (-CheckRBtnAndSetIcon@@YAXPEAUHWND__@@HHHPEAUFOLDEROPTDATA@@H@Z.c)
 *     ?ReadStateAndSettings@@YAXPEAUHWND__@@@Z @ 0x180428E28 (-ReadStateAndSettings@@YAXPEAUHWND__@@@Z.c)
 *     BroadcastCabinetStateChangeAsync @ 0x18047DA48 (BroadcastCabinetStateChangeAsync.c)
 *     MirrorIcon @ 0x1804B5E38 (MirrorIcon.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1804DB88C (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1804DBDCC (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1804DBF00 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?ShouldShowFrequent@HomeFolderSettings@@SA_NXZ @ 0x1804DC038 (-ShouldShowFrequent@HomeFolderSettings@@SA_NXZ.c)
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x1804DC0A8 (-ShouldShowRecent@HomeFolderSettings@@SA_NXZ.c)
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
  HWND v28; // rbx
  __int64 v29; // r8
  WPARAM v30; // r13
  __int64 v31; // r8
  WPARAM v32; // r12
  int v33; // r14d
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r8
  int v38; // eax
  int v39; // eax
  WPARAM v40; // r8
  HMODULE Library; // rbx
  bool ShouldShowRecent; // al
  bool ShouldShowFrequent; // al
  int v45; // eax
  unsigned int v46; // r15d
  int v47; // r14d
  LSTATUS ValueFromHKCUHKLM; // eax
  int v49; // ecx
  HWND DlgItem; // rbx
  int v51; // eax
  UINT v52; // eax
  UINT v53; // eax
  int v54; // esi
  int v55; // ebx
  DWORD v56; // edx
  unsigned int v57; // r12d
  HICON *v58; // rbx
  HICON v59; // rcx
  HICON v60; // rcx
  _QWORD *v61; // [rsp+30h] [rbp-59h]
  unsigned __int16 v62[2]; // [rsp+38h] [rbp-51h] BYREF
  int pvData; // [rsp+3Ch] [rbp-4Dh] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int16 *v65; // [rsp+48h] [rbp-41h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v66; // [rsp+50h] [rbp-39h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E lParam; // [rsp+70h] [rbp-19h] BYREF
  LPARAM v68[3]; // [rsp+90h] [rbp+7h] BYREF

  v65 = a3;
  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v8 = WindowLongPtrW;
  v9 = a2 - 2;
  if ( !v9 )
  {
    if ( WindowLongPtrW )
    {
      v57 = 0;
      v58 = (HICON *)(WindowLongPtrW + 24);
      do
      {
        if ( *v58 )
          DestroyIcon(*v58);
        ++v57;
        ++v58;
      }
      while ( v57 < 7 );
      v59 = *(HICON *)(v8 + 80);
      if ( v59 )
        DestroyIcon(v59);
      v60 = *(HICON *)(v8 + 88);
      if ( v60 )
        DestroyIcon(v60);
      SetWindowLongPtrW(a1, 16, 0LL);
      LocalFree((HLOCAL)v8);
    }
    return 0LL;
  }
  v10 = v9 - 76;
  if ( !v10 )
  {
    v45 = *(_DWORD *)(a4 + 16);
    if ( v45 != -202 )
    {
      if ( v45 != -201 )
      {
        if ( v45 == -200 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v8 + 16) + 36LL) )
            ReadStateAndSettings(a1);
        }
        else if ( v45 != -4 && v45 != -2 )
        {
          return 0LL;
        }
      }
      return 1LL;
    }
    memset_0(&lParam, 0, sizeof(lParam));
    memset_0(&v66, 0, sizeof(v66));
    SHGetSetSettings(&lParam, 0x480u, 0);
    v46 = (*(_DWORD *)(v8 + 4) & 0x20u) >> 5;
    if ( IsDlgButtonChecked(a1, 30100) )
      *(_DWORD *)(v8 + 4) &= ~0x20u;
    else
      *(_DWORD *)(v8 + 4) |= 0x20u;
    if ( v46 != (*(_DWORD *)(v8 + 4) & 0x20u) >> 5 )
    {
      WriteCabinetState((CABINETSTATE *)v8);
      BroadcastCabinetStateChangeAsync();
    }
    if ( IsDlgButtonChecked(a1, 30102) )
      v47 = *(_DWORD *)&v66 & 0xFFFFFF5F;
    else
      v47 = *(_DWORD *)&v66 & 0xFFFFFF5F | 0x20;
    *(_DWORD *)&v66 = v47;
    pcbData = 4;
    ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                          L"IconUnderline",
                          24,
                          0LL,
                          &pvData,
                          &pcbData);
    v49 = pvData;
    if ( ValueFromHKCUHKLM )
      v49 = -1;
    pvData = v49;
    LODWORD(v65) = (IsDlgButtonChecked(a1, 30104) != 0) + 2;
    if ( pvData != (_DWORD)v65 )
    {
      pcbData = 4;
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
        L"IconUnderline",
        4u,
        &v65,
        4u);
      SHSendMessageBroadcastW(
        0x1Au,
        0LL,
        (LPARAM)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline");
    }
    DlgItem = GetDlgItem(a1, 30108);
    v51 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
    *(_DWORD *)v62 = SendMessageW(DlgItem, 0x150u, v51, 0LL);
    if ( *(_DWORD *)v62 != (unsigned int)GetFileExplorerDefaultNavigationTarget() )
    {
      FileExplorerTelemetry::ChangeExplorerLaunch<unsigned long &>((int *)v62);
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
        L"LaunchTo",
        4u,
        v62,
        4u);
    }
    v52 = IsDlgButtonChecked(a1, 30084);
    HomeFolderSettings::SetShowRecent(v52 != 0);
    v53 = IsDlgButtonChecked(a1, 30085);
    HomeFolderSettings::SetShowFrequent(v53 != 0);
    v54 = -__CFSHR__(*(_DWORD *)&lParam, 8);
    v55 = -__CFSHR__(*(_DWORD *)&lParam, 6);
    v56 = (__CFSHR__(v47, 8) != __CFSHR__(*(_DWORD *)&lParam, 8) ? 0x400 : 0) | 0x80;
    if ( -__CFSHR__(v47, 6) == v55 )
      v56 = __CFSHR__(v47, 8) != __CFSHR__(*(_DWORD *)&lParam, 8) ? 0x400 : 0;
    if ( v56 )
    {
      SHGetSetSettings(&v66, v56, 1);
      v47 = (int)v66;
    }
    if ( -__CFSHR__(v47, 8) != v54 || -__CFSHR__(v47, 6) != v55 )
      BroadcastCabinetStateChangeAsync();
    return 1LL;
  }
  v11 = v10 - 194;
  if ( !v11 )
  {
    v61 = LocalAlloc(0x40u, 0x60uLL);
    if ( v61 )
    {
      memset_0(&v66, 0, sizeof(v66));
      SetWindowLongPtrW(a1, 16, (LONG_PTR)v61);
      v61[2] = *(_QWORD *)(a4 + 48);
      ReadStateAndSettings(a1);
      pcbData = SHRestricted(REST_CLASSICSHELL);
      SHGetSetSettings(&v66, 0x480u, 0);
      CheckRBtnAndSetIcon(
        a1,
        30100,
        30101,
        (*((_DWORD *)v61 + 1) & 0x20 | 0xEB280u) >> 5,
        (struct FOLDEROPTDATA *)v61,
        1);
      if ( *(_BYTE *)&v66 < 0 )
        v18 = 30103;
      else
        v18 = (*(_BYTE *)&v66 & 0x20 | 0xEB2C0u) >> 5;
      CheckRBtnAndSetIcon(a1, 30102, 30103, v18, (struct FOLDEROPTDATA *)v61, 1);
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
        goto LABEL_34;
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
LABEL_34:
        v26 = 30105;
      CheckRadioButton(a1, 30104, 30105, v26);
      if ( v23 )
      {
        v27 = GetDlgItem(a1, 30105);
        EnableWindow(v27, 0);
      }
      v28 = GetDlgItem(a1, 30108);
      SendMessageW(v28, 0x14Bu, 0LL, 0LL);
      memset(&v66, 0, 24);
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0xC8B2u,
              v29,
              (const unsigned __int16 **)&v65,
              v62)
        || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v66,
                  (__int64)v65,
                  v62[0]) < 0 )
      {
        goto LABEL_55;
      }
      v30 = (int)SendMessageW(v28, 0x143u, 0LL, *(_QWORD *)&v66);
      SendMessageW(v28, 0x151u, v30, 2LL);
      memset(&lParam, 0, 24);
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x2400u,
             v31,
             (const unsigned __int16 **)&v65,
             v62)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&lParam,
                  (__int64)v65,
                  v62[0]) >= 0 )
      {
        v32 = (int)SendMessageW(v28, 0x143u, 0LL, *(_QWORD *)&lParam);
        SendMessageW(v28, 0x151u, v32, 1LL);
        v33 = -1;
        if ( IsExplorerSharedPCMode(v35, v34, v36) )
        {
          memset(v68, 0, sizeof(v68));
          if ( Windows::Internal::ResourceString::FindAndSize(
                 (HINSTANCE)&_ImageBase,
                 0x5526u,
                 v37,
                 (const unsigned __int16 **)&v65,
                 v62)
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v68,
                      (__int64)v65,
                      v62[0]) >= 0 )
          {
            v33 = SendMessageW(v28, 0x143u, 0LL, v68[0]);
            SendMessageW(v28, 0x151u, v33, 3LL);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v68);
        }
        v38 = GetFileExplorerDefaultNavigationTarget() - 1;
        if ( v38 )
        {
          v39 = v38 - 1;
          if ( v39 )
          {
            if ( v39 != 1 || v33 == -1 )
              goto LABEL_54;
            v40 = v33;
          }
          else
          {
            v40 = v30;
          }
        }
        else
        {
          v40 = v32;
        }
        SendMessageW(v28, 0x14Eu, v40, 0LL);
      }
LABEL_54:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lParam);
LABEL_55:
      Library = LoadLibraryExW(L"imageres.dll", 0LL, 0x860u);
      v61[11] = LoadImageW(Library, (LPCWSTR)0x75, 1u, 0, 0, 0x40u);
      if ( (unsigned int)Mirror_IsProcessRTL() || (GetWindowLongW(a1, -20) & 0x400000) != 0 )
        MirrorIcon(v61 + 11, 0LL);
      if ( v61[11] )
      {
        SendDlgItemMessageW(a1, 30087, 0x170u, v61[11], 0LL);
        ShouldShowRecent = HomeFolderSettings::ShouldShowRecent();
        CheckDlgButton(a1, 30084, ShouldShowRecent);
        ShouldShowFrequent = HomeFolderSettings::ShouldShowFrequent();
        CheckDlgButton(a1, 30085, ShouldShowFrequent);
      }
      if ( Library )
        FreeLibrary(Library);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v66);
      return 1LL;
    }
    DestroyWindow(a1);
    return 1LL;
  }
  if ( v11 == 1 )
  {
    if ( (unsigned __int16)v65 > 0x7597u )
    {
      if ( (unsigned __int16)v65 >= 0x7598u )
      {
        if ( (unsigned __int16)v65 > 0x7599u )
        {
          if ( (unsigned __int16)v65 == 30107 )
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
          else if ( (unsigned __int16)v65 != 30108 || WORD1(v65) != 1 )
          {
            return 0LL;
          }
        }
        goto LABEL_23;
      }
    }
    else
    {
      if ( (unsigned __int16)v65 >= 0x7596u )
      {
        if ( !WORD1(v65) )
        {
          v12 = GetDlgItem(a1, 30104);
          EnableWindow(v12, (_WORD)v65 == 30102);
          v13 = GetDlgItem(a1, 30105);
          EnableWindow(v13, (_WORD)v65 == 30102);
        }
        goto LABEL_15;
      }
      if ( (unsigned __int16)v65 >= 0x7584u )
      {
        if ( (unsigned __int16)v65 <= 0x7585u )
        {
LABEL_23:
          Parent = GetParent(a1);
          SendMessageW(Parent, 0x468u, (WPARAM)a1, 0LL);
          return 0LL;
        }
        if ( (unsigned __int16)v65 == 30086 )
        {
          HomeFolderSettings::Clear();
        }
        else if ( (unsigned __int16)v65 > 0x7593u )
        {
LABEL_15:
          CheckRBtnAndSetIcon(a1, 0, 0, (unsigned __int16)v65, (struct FOLDEROPTDATA *)v8, 0);
          goto LABEL_23;
        }
      }
    }
  }
  return 0LL;
}
