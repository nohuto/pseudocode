/*
 * XREFs of ?CreateAppLaunchUriFromComponents@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG00@Z @ 0x1801DE0F0
 * Callers:
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x1801DD8D0 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180164B6C (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18016B26C (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180197DE8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18019AA78 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18019AB60 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?EscapeString@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUriEscapeStatics@Foundation@Windows@@PEBG@Z @ 0x1801DE3D0 (-EscapeString@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAUIUriEscapeS.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> *__fastcall CreateAppLaunchUriFromComponents(
        Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> *result,
        const wchar_t *aumid,
        const wchar_t *packageRelativeExecutable,
        const wchar_t *arguments)
{
  HRESULT v8; // eax
  HRESULT v9; // eax
  const std::wstring *v10; // rax
  const std::wstring *v11; // rax
  Microsoft::WRL::Details::Dummy v12; // r8
  const std::wstring *v13; // rax
  std::wstring *p_url; // rax
  Windows::Foundation::IUriRuntimeClassFactory *ptr; // rdi
  __int64 v16; // rax
  __int64 v17; // rbx
  HRESULT v18; // eax
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics> escape; // [rsp+20h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> factory; // [rsp+28h] [rbp-41h] BYREF
  int v22; // [rsp+30h] [rbp-39h]
  wchar_t *strRef[3]; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v24; // [rsp+50h] [rbp-19h] BYREF
  std::wstring url; // [rsp+70h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  strRef[1] = (wchar_t *)-2LL;
  strRef[2] = (wchar_t *)result;
  v22 = 0;
  factory.ptr_ = 0LL;
  v24.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v24, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
  v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v24.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&factory);
  if ( v8 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x73u, "shell\\twinui\\centennial\\appexecutionuri.cpp", v8);
  v24.hstr_ = 0LL;
  escape.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&escape);
  v9 = factory.ptr_->QueryInterface(factory.ptr_, &GUID_c1d432ba_c824_4452_a7fd_512bc3bbe9a1, (void **)&escape);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, 0x75u, "shell\\twinui\\centennial\\appexecutionuri.cpp", v9);
    __debugbreak();
  }
  std::wstring::wstring(&url, L"windows.AppLaunch://");
  v10 = EscapeString((std::wstring *)&v24, escape.ptr_, aumid);
  std::wstring::append(&url, v10, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::_Tidy((std::wstring *)&v24, 1, 0LL);
  std::wstring::append(&url, L"/");
  v11 = EscapeString((std::wstring *)&v24, escape.ptr_, packageRelativeExecutable);
  std::wstring::append(&url, v11, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::_Tidy((std::wstring *)&v24, 1, 0LL);
  if ( arguments )
  {
    std::wstring::append(&url, L"?");
    v13 = EscapeString((std::wstring *)&v24, escape.ptr_, arguments);
    std::wstring::append(&url, v13, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::_Tidy((std::wstring *)&v24, 1, 0LL);
  }
  result->ptr_ = 0LL;
  v22 = 1;
  p_url = &url;
  if ( url._Myres >= 8 )
    p_url = (std::wstring *)url._Bx._Ptr;
  strRef[0] = (wchar_t *)p_url;
  ptr = factory.ptr_;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const wchar_t **)strRef, v12);
  v17 = v16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)result);
  v18 = ptr->CreateUri(ptr, *(HSTRING__ **)(v17 + 24), &result->ptr_);
  if ( v18 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x83u, "shell\\twinui\\centennial\\appexecutionuri.cpp", v18);
  v24.hstr_ = 0LL;
  std::wstring::_Tidy(&url, 1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&escape);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&factory);
  return result;
}
