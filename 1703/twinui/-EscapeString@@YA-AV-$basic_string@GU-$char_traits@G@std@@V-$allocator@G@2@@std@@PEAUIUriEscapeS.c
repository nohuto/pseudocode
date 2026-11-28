/*
 * XREFs of ?EscapeString@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUriEscapeStatics@Foundation@Windows@@PEBG@Z @ 0x1801FCAA8
 * Callers:
 *     ?CreateAppLaunchUriFromComponents@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG00@Z @ 0x1801FC7C8 (-CreateAppLaunchUriFromComponents@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18006A7E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
std::wstring *__fastcall EscapeString(
        std::wstring *result,
        Windows::Foundation::IUriEscapeStatics *escape,
        wchar_t *unespacedString)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  HRESULT v7; // eax
  wchar_t *StringRawBuffer; // rax
  Microsoft::WRL::Wrappers::HString escapedValue; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+28h] [rbp-48h]
  wchar_t *strRef[3]; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  strRef[1] = (wchar_t *)-2LL;
  strRef[2] = (wchar_t *)result;
  strRef[0] = unespacedString;
  result->_Myres = 7LL;
  result->_Mysize = 0LL;
  result->_Bx._Buf[0] = 0;
  v11 = 1;
  if ( unespacedString )
  {
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v13,
      (const wchar_t **)strRef,
      (Microsoft::WRL::Details::Dummy)unespacedString);
    v6 = v5;
    WindowsDeleteString(0LL);
    escapedValue.hstr_ = 0LL;
    v7 = escape->EscapeComponent(escape, *(HSTRING__ **)(v6 + 24), (HSTRING__ **)&escapedValue);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x2Au, "shell\\twinui\\centennial\\appexecutionuri.cpp", v7);
    StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(escapedValue.hstr_, 0LL);
    std::wstring::assign(result, StringRawBuffer);
    WindowsDeleteString(escapedValue.hstr_);
  }
  return result;
}
