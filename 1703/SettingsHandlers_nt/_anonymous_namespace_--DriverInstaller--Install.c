/*
 * XREFs of _anonymous_namespace_::DriverInstaller::Install @ 0x180081FB0
 * Callers:
 *     ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180082960 (-ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     IsShellExecuteExWPresent @ 0x18003F944 (IsShellExecuteExWPresent.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::DriverInstaller::ExecuteInstall @ 0x180081A58 (_anonymous_namespace_--DriverInstaller--ExecuteInstall.c)
 *     _anonymous_namespace_::DriverInstaller::GetDriverPath @ 0x180081B70 (_anonymous_namespace_--DriverInstaller--GetDriverPath.c)
 *     _anonymous_namespace_::DriverInstaller::GetPnpUtilPath @ 0x180081CDC (_anonymous_namespace_--DriverInstaller--GetPnpUtilPath.c)
 *     _anonymous_namespace_::DriverInstaller::MakeShellExecuteParameters @ 0x180082434 (_anonymous_namespace_--DriverInstaller--MakeShellExecuteParameters.c)
 *     _anonymous_namespace_::DriverInstaller::RegisterSuccessfulInstallation @ 0x180082594 (_anonymous_namespace_--DriverInstaller--RegisterSuccessfulInstallation.c)
 */

// Hidden C++ exception states: #wind=4
bool anonymous_namespace_::DriverInstaller::Install()
{
  void **DriverPath; // rax
  __int64 v1; // rcx
  bool v2; // bl
  void *v4[4]; // [rsp+28h] [rbp-70h] BYREF
  void *v5[4]; // [rsp+48h] [rbp-50h] BYREF
  void *v6[4]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( !IsShellExecuteExWPresent() )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147549183LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      316LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)0x8000FFFFLL);
    __debugbreak();
  }
  DriverPath = anonymous_namespace_::DriverInstaller::GetDriverPath(v6);
  anonymous_namespace_::DriverInstaller::MakeShellExecuteParameters(v5, DriverPath);
  std::wstring::_Tidy(v6, 1, 0LL);
  anonymous_namespace_::DriverInstaller::GetPnpUtilPath(v4);
  v2 = anonymous_namespace_::DriverInstaller::ExecuteInstall((const WCHAR *)v4, (const WCHAR *)v5);
  if ( v2 )
    anonymous_namespace_::DriverInstaller::RegisterSuccessfulInstallation(v1);
  std::wstring::_Tidy(v4, 1, 0LL);
  std::wstring::_Tidy(v5, 1, 0LL);
  return v2;
}
