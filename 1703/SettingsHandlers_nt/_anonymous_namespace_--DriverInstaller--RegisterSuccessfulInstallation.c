/*
 * XREFs of _anonymous_namespace_::DriverInstaller::RegisterSuccessfulInstallation @ 0x180082594
 * Callers:
 *     _anonymous_namespace_::DriverInstaller::Install @ 0x180081FB0 (_anonymous_namespace_--DriverInstaller--Install.c)
 * Callees:
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006E62C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

unsigned __int32 anonymous_namespace_::DriverInstaller::RegisterSuccessfulInstallation()
{
  unsigned __int32 result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+40h] [rbp+8h] BYREF

  pvData = 1;
  result = SHSetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Narrator\\NoRoam",
             L"BrailleLibusbDriverInstalled",
             4u,
             &pvData,
             4u);
  if ( result )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x135,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)result);
    __debugbreak();
  }
  return result;
}
