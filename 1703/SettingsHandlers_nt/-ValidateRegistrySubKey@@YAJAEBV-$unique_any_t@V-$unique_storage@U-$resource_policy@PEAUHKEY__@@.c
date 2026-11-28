/*
 * XREFs of ?ValidateRegistrySubKey@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG1J@Z @ 0x180290E58
 * Callers:
 *     ?ValidateRegistryRootState@@YAJPEBG@Z @ 0x180290C4C (-ValidateRegistryRootState@@YAJPEBG@Z.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180010268 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006B218 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18010B65C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18028BB8C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18028BB8C.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ValidateRegistrySubKey(HKEY *a1, __int64 a2, void **a3, int a4)
{
  void **v6; // rbx
  void **v7; // rax
  _QWORD *v8; // rax
  const WCHAR *v9; // rdx
  unsigned __int32 v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  DWORD i; // ebx
  unsigned __int32 v15; // eax
  unsigned int v16; // ebx
  unsigned __int32 Value; // eax
  unsigned int v18; // ebx
  const WCHAR *v19; // rdx
  unsigned __int32 v20; // eax
  unsigned int v21; // ebx
  HKEY hKey; // [rsp+40h] [rbp-2C8h] BYREF
  DWORD cchValueName; // [rsp+48h] [rbp-2C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-2B8h]
  LPCWSTR lpSubKey[3]; // [rsp+58h] [rbp-2B0h] BYREF
  unsigned __int64 v26; // [rsp+70h] [rbp-298h]
  void *v27[4]; // [rsp+78h] [rbp-290h] BYREF
  void *v28[4]; // [rsp+98h] [rbp-270h] BYREF
  void *v29[5]; // [rsp+B8h] [rbp-250h] BYREF
  WCHAR ValueName[264]; // [rsp+E0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  v24 = -2LL;
  try
  {
    hKey = 0LL;
    v6 = std::wstring::wstring(v29, a3);
    v7 = std::wstring::wstring(
           v28,
           (void **)L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks");
    v8 = (_QWORD *)std::operator+<unsigned short>((__int64)v27, (__int64)v7, L"\\");
    std::operator+<unsigned short>(lpSubKey, v8, v6);
    std::wstring::_Tidy(v27, 1, 0LL);
    std::wstring::_Tidy(v28, 1, 0LL);
    std::wstring::_Tidy(v29, 1, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v9 = (const WCHAR *)lpSubKey;
    if ( v26 >= 8 )
      v9 = lpSubKey[0];
    v10 = RegOpenKeyExW(HKEY_CURRENT_USER, v9, 0, 1u, &hKey);
    if ( v10 )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x81,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v10);
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      if ( hKey )
        RegCloseKey(hKey);
      result = v11;
    }
    else
    {
      for ( i = 0; ; ++i )
      {
        cchValueName = 260;
        v15 = RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL);
        if ( v15 == 259 )
        {
          std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
          if ( hKey )
            RegCloseKey(hKey);
          return 0LL;
        }
        if ( v15 )
        {
          v16 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x8E,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)v15);
          std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
          if ( hKey )
            RegCloseKey(hKey);
          return v16;
        }
        Value = RegQueryValueExW(*a1, ValueName, 0LL, 0LL, 0LL, 0LL);
        if ( Value != 2 && Value )
        {
          v18 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x93,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)Value);
          std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
          if ( hKey )
            RegCloseKey(hKey);
          return v18;
        }
        if ( a4 == 2 || Value == 2 )
        {
          v19 = (const WCHAR *)lpSubKey;
          if ( v26 >= 8 )
            v19 = lpSubKey[0];
          v20 = RegDeleteKeyValueW(HKEY_CURRENT_USER, v19, ValueName);
          if ( v20 )
            break;
        }
      }
      v21 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x97,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v20);
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      if ( hKey )
        RegCloseKey(hKey);
      result = v21;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9C,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\the"
                                    "meappmodelwrapper.cpp",
                           v12);
  }
  return result;
}
