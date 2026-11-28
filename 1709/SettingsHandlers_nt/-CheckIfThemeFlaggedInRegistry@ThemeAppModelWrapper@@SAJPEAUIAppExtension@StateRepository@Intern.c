/*
 * XREFs of ?CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGAEA_NAEAK@Z @ 0x18023BF24
 * Callers:
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x180175EB0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800645B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180129FD8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18023CFF8 (-GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ThemeAppModelWrapper::CheckIfThemeFlaggedInRegistry(
        struct Windows::Internal::StateRepository::IAppExtension *a1,
        const unsigned __int16 *a2,
        bool *a3,
        BYTE *a4)
{
  const char *v7; // r9
  __int64 result; // rax
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  int ExtensionKey; // eax
  unsigned int v13; // ebx
  const WCHAR *v14; // rdx
  unsigned __int32 v15; // ebx
  unsigned int v16; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v18; // eax
  HSTRING string; // [rsp+50h] [rbp-78h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-70h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-68h] BYREF
  HKEY *p_hKey; // [rsp+68h] [rbp-60h]
  HKEY phkResult; // [rsp+70h] [rbp-58h] BYREF
  char v24; // [rsp+78h] [rbp-50h]
  __int64 v25; // [rsp+80h] [rbp-48h]
  LPCWSTR lpSubKey[3]; // [rsp+88h] [rbp-40h] BYREF
  unsigned __int64 v27; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v25 = -2LL;
  try
  {
    *a3 = 0;
    if ( !a1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *))(*(_QWORD *)a1 + 144LL))(
           a1,
           &string);
    v11 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1E4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v9);
      WindowsDeleteString(string);
      return v11;
    }
    v27 = 7LL;
    lpSubKey[2] = 0LL;
    LOWORD(lpSubKey[0]) = 0;
    ExtensionKey = GetExtensionKey(v10, &string, lpSubKey);
    v13 = ExtensionKey;
    if ( ExtensionKey < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1E7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)ExtensionKey);
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      WindowsDeleteString(string);
      return v13;
    }
    hKey = 0LL;
    p_hKey = &hKey;
    phkResult = 0LL;
    v24 = 1;
    v14 = (const WCHAR *)lpSubKey;
    if ( v27 >= 8 )
      v14 = lpSubKey[0];
    v15 = RegCreateKeyExW(HKEY_CURRENT_USER, v14, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
    if ( v24 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        p_hKey,
        phkResult);
    if ( v15 )
    {
      v16 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x1EC,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v15);
      if ( hKey )
        RegCloseKey(hKey);
LABEL_15:
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      WindowsDeleteString(string);
      return v16;
    }
    cbData = 4;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v18 = RegQueryValueExW(hKey, StringRawBuffer, 0LL, 0LL, a4, &cbData);
    if ( v18 )
    {
      if ( v18 != 2 )
      {
        v16 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x1F6,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)v18);
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_15;
      }
    }
    else
    {
      *a3 = 1;
    }
    if ( hKey )
      RegCloseKey(hKey);
    std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
    WindowsDeleteString(string);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1FA,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\the"
                                    "meappmodelwrapper.cpp",
                           v7);
  }
  return result;
}
