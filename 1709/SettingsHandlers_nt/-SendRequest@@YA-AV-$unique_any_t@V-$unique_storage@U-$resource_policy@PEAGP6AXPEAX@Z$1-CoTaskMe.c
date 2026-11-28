/*
 * XREFs of ?SendRequest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@W4RequestType@@@Z @ 0x180202E08
 * Callers:
 *     ?RequestFeaturesInstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180202BD0 (-RequestFeaturesInstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeat.c)
 *     ?RequestFeaturesUninstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180202CFC (-RequestFeaturesUninstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFe.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180080930 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180081A60 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$DelimitedStringFromItems@V?$StringIteratorAdaptor@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@2@@Details@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$StringIteratorAdaptor@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@2@@Details@@0G@Z @ 0x180202464 (--$DelimitedStringFromItems@V-$StringIteratorAdaptor@V-$_Vector_const_iterator@V-$_Vector_val@U-.c)
 */

// Hidden C++ exception states: #wind=3
void **__fastcall SendRequest(void **a1, __int64 *a2, int a3)
{
  __int64 v5; // rcx
  HWND ForegroundWindow; // rax
  const struct _GUID *v7; // rdx
  const struct _GUID *v8; // r8
  HRESULT v9; // eax
  BOOL v10; // edi
  void *v11; // rbx
  void **v12; // r9
  int v13; // eax
  void *v15; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v16[2]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v17[4]; // [rsp+68h] [rbp+7h] BYREF
  void *v18[4]; // [rsp+88h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v17[2] = -2LL;
  v17[3] = (__int64)a1;
  v5 = *a2;
  v16[0] = a2[1];
  v16[1] = CbsFeature::Identity;
  v17[0] = v5;
  v17[1] = (__int64)CbsFeature::Identity;
  DelimitedStringFromItems<Details::StringIteratorAdaptor<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,std::_Mem_fn_wrap<std::wstring,std::wstring (CbsLanguageFeature::*)(void)const,CbsLanguageFeature const,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>(
    v18,
    v17,
    v16);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  ForegroundWindow = GetForegroundWindow();
  v9 = CoCreateInstanceAsAdmin(ForegroundWindow, v7, v8, &v15);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      51LL,
      (__int64)"shell\\cpls\\internationalsettings\\languagecomponentsinstaller\\installerrequests.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = a3 == 0;
  *a1 = 0LL;
  v11 = v15;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    a1,
    0LL);
  v12 = v18;
  if ( v18[3] >= (void *)8 )
    v12 = (void **)v18[0];
  v13 = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD, void **, BOOL, void **))(*(_QWORD *)v11 + 24LL))(
          v11,
          L"LanguageFeaturesOnDemand",
          0LL,
          v12,
          v10,
          a1);
  if ( v13 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      54LL,
      (__int64)"shell\\cpls\\internationalsettings\\languagecomponentsinstaller\\installerrequests.cpp",
      (const char *)(unsigned int)v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  std::wstring::_Tidy(v18, 1, 0LL);
  return a1;
}
