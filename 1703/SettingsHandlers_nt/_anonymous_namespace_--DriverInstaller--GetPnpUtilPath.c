/*
 * XREFs of _anonymous_namespace_::DriverInstaller::GetPnpUtilPath @ 0x180081CDC
 * Callers:
 *     _anonymous_namespace_::DriverInstaller::Install @ 0x180081FB0 (_anonymous_namespace_--DriverInstaller--Install.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180051F64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180051FD4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180082BC0 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall anonymous_namespace_::DriverInstaller::GetPnpUtilPath(void **a1)
{
  UINT SystemDirectoryW; // eax
  const char *v3; // r9
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  SystemDirectoryW = GetSystemDirectoryW(Buffer, 0x104u);
  if ( !SystemDirectoryW )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xF2,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      v3);
    __debugbreak();
  }
  a1[3] = (void *)7;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  std::wstring::assign(a1, Buffer, SystemDirectoryW);
  std::wstring::append(a1, (char *)L"\\pnputil.exe");
  return a1;
}
