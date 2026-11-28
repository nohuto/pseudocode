/*
 * XREFs of ?_GetScalingSessionKey@CDisplayDataSingleton@@AEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@_N@Z @ 0x1800C9F44
 * Callers:
 *     ?ClearWin8DPIScalingValue@CDisplayDataSingleton@@UEAAXXZ @ 0x1800BE9F0 (-ClearWin8DPIScalingValue@CDisplayDataSingleton@@UEAAXXZ.c)
 *     ?IsWin8DPIScalingChangePending@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C41F0 (-IsWin8DPIScalingChangePending@CDisplayDataSingleton@@UEAA_NXZ.c)
 * Callees:
 *     ??I?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BD6BC (--I-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKE.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BD738 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z @ 0x1800BFA84 (-CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CAE98 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall CDisplayDataSingleton::_GetScalingSessionKey(__int64 a1, _QWORD *a2, char a3)
{
  HKEY *v5; // rax
  signed int ShellSessionKey; // eax
  bool v7; // zf
  HKEY v8; // rbx
  HKEY *phkResult; // rax
  unsigned __int32 Key; // eax
  HKEY *v11; // rax
  unsigned __int32 v12; // eax
  int dwOptions; // [rsp+20h] [rbp-48h]
  unsigned int dwOptionsa; // [rsp+20h] [rbp-48h]
  unsigned int dwOptionsb; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HKEY hKey; // [rsp+88h] [rbp+20h] BYREF

  hKey = 0LL;
  v5 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  ShellSessionKey = CreateShellSessionKey(0x20019u, v5);
  if ( ShellSessionKey < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB96,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)(unsigned int)ShellSessionKey,
      dwOptions);
    __debugbreak();
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v7 = a3 == 0;
  v8 = hKey;
  if ( v7 )
  {
    v11 = (HKEY *)wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>>>::operator&((__int64)a2);
    v12 = RegOpenKeyExW(v8, L"Scaling", 0, 0x2001Fu, v11);
    if ( v12 )
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        (void *)0xB9F,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)v12,
        dwOptionsb);
  }
  else
  {
    phkResult = (HKEY *)wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>>>::operator&((__int64)a2);
    Key = RegCreateKeyExW(v8, L"Scaling", 0, 0LL, 1u, 0x2001Fu, 0LL, phkResult, 0LL);
    if ( Key )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        (void *)0xB9B,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)Key,
        dwOptionsa);
      __debugbreak();
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return a2;
}
