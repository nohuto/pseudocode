/*
 * XREFs of ?ParseFromUri@ParsedAppLaunchUri@@SA?AV1@PEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801FCD5C
 * Callers:
 *     ?ParseAppLaunchUriFromString@@YA?AVParsedAppLaunchUri@@PEBG@Z @ 0x1801FCBD0 (-ParseAppLaunchUriFromString@@YA-AVParsedAppLaunchUri@@PEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18001C964 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801FA594 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801FC790 (--$GetActivationFactory@V-$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Founda.c)
 *     ?UnescapeString@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUriEscapeStatics@Foundation@Windows@@PEBG@Z @ 0x1801FD1C4 (-UnescapeString@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAUIUriEscap.c)
 *     ?ValidateScheme@@YAXPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801FD2EC (-ValidateScheme@@YAXPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
ParsedAppLaunchUri *__fastcall ParsedAppLaunchUri::ParseFromUri(
        ParsedAppLaunchUri *result,
        Windows::Foundation::IUriRuntimeClass *uri)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  HRESULT v6; // eax
  HRESULT v7; // eax
  const wchar_t *StringRawBuffer; // rax
  std::wstring *v9; // rax
  ParsedAppLaunchUri *Ptr; // rcx
  unsigned int v11; // eax
  PCWSTR v12; // rax
  std::wstring *v13; // rax
  PCWSTR v14; // rax
  std::wstring *v15; // rax
  Microsoft::WRL::Wrappers::HString host; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::Wrappers::HString queryString; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics> uriEscape; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics> > factory; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int packageFamilyNameCch; // [rsp+58h] [rbp-B0h]
  UINT32 packageRelativeApplicationIdLength; // [rsp+5Ch] [rbp-ACh] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h]
  ParsedAppLaunchUri *v25; // [rsp+78h] [rbp-90h]
  Microsoft::WRL::Wrappers::HStringReference v26; // [rsp+88h] [rbp-80h] BYREF
  wchar_t packageFamilyName[68]; // [rsp+A8h] [rbp-60h] BYREF
  wchar_t praid[76]; // [rsp+130h] [rbp+28h] BYREF
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  v24 = -2LL;
  v25 = result;
  packageFamilyNameCch = 0;
  ValidateScheme(uri);
  factory.ptr_ = 0LL;
  v26.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v26, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics>>(
         v26.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics> >)&factory);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x36u, "shell\\twinui\\centennial\\appexecutionuri.cpp", v4);
  v26.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  queryString.hstr_ = 0LL;
  v5 = uri->get_Host(uri, (HSTRING__ **)&queryString);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x39u, "shell\\twinui\\centennial\\appexecutionuri.cpp", v5);
    __debugbreak();
  }
  if ( !queryString.hstr_ )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147024809);
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x3Au, "shell\\twinui\\centennial\\appexecutionuri.cpp", -2147024809);
    __debugbreak();
  }
  WindowsDeleteString(0LL);
  host.hstr_ = 0LL;
  v6 = uri->get_Path(uri, (HSTRING__ **)&host);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x3Du, "shell\\twinui\\centennial\\appexecutionuri.cpp", v6);
    __debugbreak();
  }
  if ( !host.hstr_ )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147024809);
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x3Eu, "shell\\twinui\\centennial\\appexecutionuri.cpp", -2147024809);
    __debugbreak();
  }
  uriEscape.ptr_ = 0LL;
  WindowsDeleteString(0LL);
  uriEscape.ptr_ = 0LL;
  v7 = uri->get_Query(uri, (HSTRING__ **)&uriEscape);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x41u, "shell\\twinui\\centennial\\appexecutionuri.cpp", v7);
    __debugbreak();
  }
  result->m_aumid._Myres = 7LL;
  result->m_aumid._Mysize = 0LL;
  result->m_aumid._Bx._Buf[0] = 0;
  result->m_executable._Myres = 7LL;
  result->m_executable._Mysize = 0LL;
  result->m_executable._Bx._Buf[0] = 0;
  result->m_arguments._Myres = 7LL;
  result->m_arguments._Mysize = 0LL;
  result->m_arguments._Bx._Buf[0] = 0;
  packageFamilyNameCch = 1;
  StringRawBuffer = WindowsGetStringRawBuffer(queryString.hstr_, 0LL);
  v9 = UnescapeString((std::wstring *)&v26, (Windows::Foundation::IUriEscapeStatics *)factory.ptr_, StringRawBuffer);
  std::wstring::assign(&result->m_aumid, v9);
  std::wstring::_Tidy((std::wstring *)&v26, 1, 0LL);
  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength[0] = 65;
  memset_0(&praid[4], 0, 0x84uLL);
  packageRelativeApplicationIdLength = 66;
  if ( result->m_aumid._Myres < 8 )
    Ptr = result;
  else
    Ptr = (ParsedAppLaunchUri *)result->m_aumid._Bx._Ptr;
  v11 = ParseApplicationUserModelId(
          Ptr->m_aumid._Bx._Buf,
          packageFamilyNameLength,
          packageFamilyName,
          &packageRelativeApplicationIdLength,
          &praid[4]);
  if ( v11 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      0x51u,
      "shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)v11);
    __debugbreak();
  }
  if ( host.hstr_ )
  {
    v12 = WindowsGetStringRawBuffer(host.hstr_, 0LL);
    v13 = UnescapeString((std::wstring *)&v26, (Windows::Foundation::IUriEscapeStatics *)factory.ptr_, v12 + 1);
    std::wstring::assign(&result->m_executable, v13);
    std::wstring::_Tidy((std::wstring *)&v26, 1, 0LL);
  }
  if ( uriEscape.ptr_ )
  {
    v14 = WindowsGetStringRawBuffer((HSTRING)uriEscape.ptr_, 0LL);
    v15 = UnescapeString((std::wstring *)&v26, (Windows::Foundation::IUriEscapeStatics *)factory.ptr_, v14 + 1);
    std::wstring::assign(&result->m_arguments, v15);
    std::wstring::_Tidy((std::wstring *)&v26, 1, 0LL);
  }
  WindowsDeleteString((HSTRING)uriEscape.ptr_);
  uriEscape.ptr_ = 0LL;
  WindowsDeleteString(host.hstr_);
  host.hstr_ = 0LL;
  WindowsDeleteString(queryString.hstr_);
  queryString.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&factory);
  return result;
}
