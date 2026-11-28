/*
 * XREFs of _anonymous_namespace_::DriverInstaller::GetDriverPath @ 0x180080B70
 * Callers:
 *     _anonymous_namespace_::DriverInstaller::Install @ 0x180080F98 (_anonymous_namespace_--DriverInstaller--Install.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E8FC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180049FF4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A100 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall anonymous_namespace_::DriverInstaller::GetDriverPath(void **a1)
{
  UINT WindowsDirectoryW; // eax
  const char *v3; // r9
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  WindowsDirectoryW = GetWindowsDirectoryW(Buffer, 0x104u);
  if ( !WindowsDirectoryW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x101,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      v3);
    __debugbreak();
  }
  a1[3] = (void *)7;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  std::wstring::assign(a1, Buffer, WindowsDirectoryW);
  std::wstring::append(a1, (char *)L"\\brltty\\bin\\brltty-libusb-1.0.inf");
  return a1;
}
