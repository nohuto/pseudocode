/*
 * XREFs of WriteMigrationCompletedRegValue @ 0x180283DA8
 * Callers:
 *     ?MigrateLockScreenInfo@LockTdlHelper@@SAJXZ @ 0x180282A94 (-MigrateLockScreenInfo@LockTdlHelper@@SAJXZ.c)
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18005AB18 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006E62C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18010B65C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WriteMigrationCompletedRegValue(int a1)
{
  __int64 v1; // rax
  unsigned __int32 Key; // eax
  unsigned __int32 v3; // eax
  const char *v4; // r9
  __int64 result; // rax
  HKEY *v6[2]; // [rsp+58h] [rbp-20h] BYREF
  char v7; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int Data; // [rsp+80h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+10h] BYREF

  Data = a1;
  try
  {
    hKey = 0LL;
    v1 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
           (__int64)v6,
           (__int64)&hKey);
    Key = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
            0,
            0LL,
            0,
            2u,
            0LL,
            (PHKEY)(v1 + 8),
            0LL);
    if ( Key )
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        (void *)0x41E,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)Key);
    if ( v7 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        v6[0],
        (HKEY)v6[1]);
    v3 = RegSetValueExW(hKey, L"TileMigrated", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v3 )
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        (void *)0x426,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)v3);
    if ( hKey )
      RegCloseKey(hKey);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x42A,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v4);
  }
  return result;
}
