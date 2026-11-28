/*
 * XREFs of ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x18028C89C
 * Callers:
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x18019FB80 (-OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VTheme.c)
 *     ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x18028F964 (-UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV-$ComPtr@U-$IVectorView@PEAVAppExtension@StateRe.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18005AB18 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006B218 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18010B65C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18028D5DC (-GetExtensionKey@@YAJPEBG0AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ?GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x18028DCB4 (-GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ThemeAppModelWrapper::CleanupOnAppPackageUninstall(LPCWSTR lpValueName, const unsigned __int16 *a2)
{
  int ThemeNameFromAppxName; // eax
  unsigned int v4; // edi
  const char *v5; // r9
  __int64 result; // rax
  __int64 v7; // rax
  unsigned __int32 Key; // edi
  unsigned int v9; // ebx
  unsigned __int32 v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  unsigned __int32 v13; // eax
  unsigned int v14; // ebx
  int ExtensionKey; // eax
  unsigned int v16; // edi
  __int64 v17; // rax
  const WCHAR *v18; // rdx
  unsigned __int32 v19; // edi
  unsigned int v20; // ebx
  unsigned __int32 v21; // eax
  unsigned int v22; // ebx
  HKEY hKey; // [rsp+50h] [rbp-288h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-280h] BYREF
  HKEY v25; // [rsp+60h] [rbp-278h] BYREF
  HKEY *v26; // [rsp+68h] [rbp-270h] BYREF
  HKEY v27; // [rsp+70h] [rbp-268h]
  char v28; // [rsp+78h] [rbp-260h]
  __int64 v29; // [rsp+80h] [rbp-258h]
  LPCWSTR lpSubKey[3]; // [rsp+88h] [rbp-250h] BYREF
  unsigned __int64 v31; // [rsp+A0h] [rbp-238h]
  WCHAR ValueName[264]; // [rsp+B0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v29 = -2LL;
  try
  {
    cbData = 260;
    ThemeNameFromAppxName = ThemeAppModelWrapper::GetThemeNameFromAppxName(
                              lpValueName,
                              (unsigned __int16 *)ValueName,
                              &cbData);
    v4 = ThemeNameFromAppxName;
    if ( ThemeNameFromAppxName >= 0 )
    {
      hKey = 0LL;
      v7 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
             (__int64)&v26,
             (__int64)&hKey);
      Key = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
              0,
              0LL,
              0,
              0xF003Fu,
              0LL,
              (PHKEY)(v7 + 8),
              0LL);
      if ( v28 )
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
          v26,
          v27);
      if ( Key )
      {
        v9 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x247,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               (const char *)Key);
        if ( hKey )
          RegCloseKey(hKey);
        result = v9;
      }
      else
      {
        v10 = RegDeleteValueW(hKey, ValueName);
        if ( v10 )
        {
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x248,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)v10);
          if ( hKey )
            RegCloseKey(hKey);
          result = v11;
        }
        else if ( CompareStringOrdinal(lpValueName, -1, ValueName, -1, 0) == 2
               || (v13 = RegDeleteValueW(hKey, lpValueName)) == 0 )
        {
          v31 = 7LL;
          lpSubKey[2] = 0LL;
          LOWORD(lpSubKey[0]) = 0;
          ExtensionKey = GetExtensionKey(v12, lpValueName, lpSubKey);
          v16 = ExtensionKey;
          if ( ExtensionKey >= 0 )
          {
            v25 = 0LL;
            v17 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
                    (__int64)&v26,
                    (__int64)&v25);
            v18 = (const WCHAR *)lpSubKey;
            if ( v31 >= 8 )
              v18 = lpSubKey[0];
            v19 = RegCreateKeyExW(HKEY_CURRENT_USER, v18, 0, 0LL, 0, 0xF003Fu, 0LL, (PHKEY)(v17 + 8), 0LL);
            if ( v28 )
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
                v26,
                v27);
            if ( v19 )
            {
              v20 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x254,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeapp"
                               "modelwrapper.cpp",
                      (const char *)v19);
              if ( v25 )
                RegCloseKey(v25);
              std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
              if ( hKey )
                RegCloseKey(hKey);
              result = v20;
            }
            else
            {
              v21 = RegDeleteValueW(v25, lpValueName);
              if ( v21 )
              {
                v22 = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0x255,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themea"
                                 "ppmodelwrapper.cpp",
                        (const char *)v21);
                if ( v25 )
                  RegCloseKey(v25);
                std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
                if ( hKey )
                  RegCloseKey(hKey);
                result = v22;
              }
              else
              {
                if ( v25 )
                  RegCloseKey(v25);
                std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
                if ( hKey )
                  RegCloseKey(hKey);
                result = 0LL;
              }
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x250,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)ExtensionKey);
            std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
            if ( hKey )
              RegCloseKey(hKey);
            result = v16;
          }
        }
        else
        {
          v14 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x24C,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)v13);
          if ( hKey )
            RegCloseKey(hKey);
          result = v14;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x244,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)ThemeNameFromAppxName);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x258,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\the"
                                    "meappmodelwrapper.cpp",
                           v5);
  }
  return result;
}
