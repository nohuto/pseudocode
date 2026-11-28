/*
 * XREFs of ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x18023C27C
 * Callers:
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x1801756A0 (-OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VTheme.c)
 *     ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x18023F1C4 (-UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV-$ComPtr@U-$IVectorView@PEAVAppExtension@StateRe.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800645B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180129FD8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18023CF20 (-GetExtensionKey@@YAJPEBG0AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ?GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x18023D5E0 (-GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ThemeAppModelWrapper::CleanupOnAppPackageUninstall(LPCWSTR lpValueName, const unsigned __int16 *a2)
{
  int ThemeNameFromAppxName; // eax
  unsigned int v4; // edi
  const char *v5; // r9
  __int64 result; // rax
  unsigned __int32 v7; // edi
  unsigned int v8; // ebx
  unsigned __int32 v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  unsigned __int32 v12; // eax
  unsigned int v13; // ebx
  int ExtensionKey; // eax
  unsigned int v15; // edi
  const WCHAR *v16; // rdx
  unsigned __int32 v17; // edi
  unsigned int v18; // ebx
  unsigned __int32 v19; // eax
  unsigned int v20; // ebx
  HKEY hKey; // [rsp+50h] [rbp-288h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-280h] BYREF
  HKEY v23; // [rsp+60h] [rbp-278h] BYREF
  HKEY *p_hKey; // [rsp+68h] [rbp-270h]
  HKEY phkResult; // [rsp+70h] [rbp-268h] BYREF
  char v26; // [rsp+78h] [rbp-260h]
  __int64 v27; // [rsp+80h] [rbp-258h]
  LPCWSTR lpSubKey[3]; // [rsp+88h] [rbp-250h] BYREF
  unsigned __int64 v29; // [rsp+A0h] [rbp-238h]
  WCHAR ValueName[264]; // [rsp+B0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v27 = -2LL;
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
      p_hKey = &hKey;
      phkResult = 0LL;
      v26 = 1;
      v7 = RegCreateKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
             0,
             0LL,
             0,
             0xF003Fu,
             0LL,
             &phkResult,
             0LL);
      if ( v26 )
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
          p_hKey,
          phkResult);
      if ( v7 )
      {
        v8 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x247,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               (const char *)v7);
        if ( hKey )
          RegCloseKey(hKey);
        result = v8;
      }
      else
      {
        v9 = RegDeleteValueW(hKey, ValueName);
        if ( v9 )
        {
          v10 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x248,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)v9);
          if ( hKey )
            RegCloseKey(hKey);
          result = v10;
        }
        else if ( CompareStringOrdinal(lpValueName, -1, ValueName, -1, 0) == 2
               || (v12 = RegDeleteValueW(hKey, lpValueName)) == 0 )
        {
          v29 = 7LL;
          lpSubKey[2] = 0LL;
          LOWORD(lpSubKey[0]) = 0;
          ExtensionKey = GetExtensionKey(v11, lpValueName, lpSubKey);
          v15 = ExtensionKey;
          if ( ExtensionKey >= 0 )
          {
            v23 = 0LL;
            p_hKey = &v23;
            phkResult = 0LL;
            v26 = 1;
            v16 = (const WCHAR *)lpSubKey;
            if ( v29 >= 8 )
              v16 = lpSubKey[0];
            v17 = RegCreateKeyExW(HKEY_CURRENT_USER, v16, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
            if ( v26 )
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
                p_hKey,
                phkResult);
            if ( v17 )
            {
              v18 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x254,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeapp"
                               "modelwrapper.cpp",
                      (const char *)v17);
              if ( v23 )
                RegCloseKey(v23);
              std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
              if ( hKey )
                RegCloseKey(hKey);
              result = v18;
            }
            else
            {
              v19 = RegDeleteValueW(v23, lpValueName);
              if ( v19 )
              {
                v20 = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0x255,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themea"
                                 "ppmodelwrapper.cpp",
                        (const char *)v19);
                if ( v23 )
                  RegCloseKey(v23);
                std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
                if ( hKey )
                  RegCloseKey(hKey);
                result = v20;
              }
              else
              {
                if ( v23 )
                  RegCloseKey(v23);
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
            result = v15;
          }
        }
        else
        {
          v13 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x24C,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)v12);
          if ( hKey )
            RegCloseKey(hKey);
          result = v13;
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
