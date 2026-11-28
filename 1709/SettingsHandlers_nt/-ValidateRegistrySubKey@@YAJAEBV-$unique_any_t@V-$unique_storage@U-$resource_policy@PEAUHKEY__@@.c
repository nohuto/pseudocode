/*
 * XREFs of ?ValidateRegistrySubKey@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG1J@Z @ 0x18024043C
 * Callers:
 *     ?ValidateRegistryRootState@@YAJPEBG@Z @ 0x180240230 (-ValidateRegistryRootState@@YAJPEBG@Z.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180006234 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18004A0D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800645B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067EC8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x180069848 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180129FD8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ValidateRegistrySubKey(HKEY *a1, __int64 a2, void **a3, int a4)
{
  void **v6; // rbx
  void **v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rax
  const WCHAR *v11; // rdx
  unsigned __int32 v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  DWORD i; // ebx
  unsigned __int32 v17; // eax
  unsigned int v18; // ebx
  unsigned __int32 Value; // eax
  unsigned int v20; // ebx
  const WCHAR *v21; // rdx
  unsigned __int32 v22; // eax
  unsigned int v23; // ebx
  HKEY hKey; // [rsp+40h] [rbp-2C8h] BYREF
  DWORD cchValueName; // [rsp+48h] [rbp-2C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-2B8h]
  LPCWSTR lpSubKey[3]; // [rsp+58h] [rbp-2B0h] BYREF
  unsigned __int64 v28; // [rsp+70h] [rbp-298h]
  void *v29[4]; // [rsp+78h] [rbp-290h] BYREF
  void *v30[4]; // [rsp+98h] [rbp-270h] BYREF
  void *v31[5]; // [rsp+B8h] [rbp-250h] BYREF
  WCHAR ValueName[264]; // [rsp+E0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  v26 = -2LL;
  try
  {
    hKey = 0LL;
    v6 = std::wstring::wstring(v31, a3);
    v7 = std::wstring::wstring(
           v30,
           (void **)L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks");
    v8 = (_QWORD *)std::operator+<unsigned short>((__int64)v29, (__int64)v7, L"\\");
    if ( (unsigned __int64)v6[2] <= v8[3] - v8[2] || (unsigned __int64)((_BYTE *)v6[3] - (_BYTE *)v6[2]) < v8[2] )
      v10 = std::wstring::append(v8, v6, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    else
      v10 = std::wstring::insert(v6, v9, v8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::wstring(lpSubKey, v10);
    std::wstring::_Tidy(v29, 1, 0LL);
    std::wstring::_Tidy(v30, 1, 0LL);
    std::wstring::_Tidy(v31, 1, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v11 = (const WCHAR *)lpSubKey;
    if ( v28 >= 8 )
      v11 = lpSubKey[0];
    v12 = RegOpenKeyExW(HKEY_CURRENT_USER, v11, 0, 1u, &hKey);
    if ( v12 )
    {
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x81,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v12);
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      if ( hKey )
        RegCloseKey(hKey);
      result = v13;
    }
    else
    {
      for ( i = 0; ; ++i )
      {
        cchValueName = 260;
        v17 = RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL);
        if ( v17 == 259 )
        {
          std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
          if ( hKey )
            RegCloseKey(hKey);
          return 0LL;
        }
        if ( v17 )
        {
          v18 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x8E,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)v17);
          std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
          if ( hKey )
            RegCloseKey(hKey);
          return v18;
        }
        Value = RegQueryValueExW(*a1, ValueName, 0LL, 0LL, 0LL, 0LL);
        if ( Value != 2 && Value )
        {
          v20 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x93,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)Value);
          std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
          if ( hKey )
            RegCloseKey(hKey);
          return v20;
        }
        if ( a4 == 2 || Value == 2 )
        {
          v21 = (const WCHAR *)lpSubKey;
          if ( v28 >= 8 )
            v21 = lpSubKey[0];
          v22 = RegDeleteKeyValueW(HKEY_CURRENT_USER, v21, ValueName);
          if ( v22 )
            break;
        }
      }
      v23 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x97,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v22);
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      if ( hKey )
        RegCloseKey(hKey);
      result = v23;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9C,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\the"
                                    "meappmodelwrapper.cpp",
                           v14);
  }
  return result;
}
