/*
 * XREFs of _anonymous_namespace_::DriverInstaller::MakeShellExecuteParameters @ 0x180082434
 * Callers:
 *     _anonymous_namespace_::DriverInstaller::Install @ 0x180081FB0 (_anonymous_namespace_--DriverInstaller--Install.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180051F64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E744 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall anonymous_namespace_::DriverInstaller::MakeShellExecuteParameters(_QWORD *a1, _QWORD *a2)
{
  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  std::wstring::append(a1, (char *)L"/add-driver ");
  std::wstring::append(a1, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::append(a1, (char *)L" /install");
  return a1;
}
