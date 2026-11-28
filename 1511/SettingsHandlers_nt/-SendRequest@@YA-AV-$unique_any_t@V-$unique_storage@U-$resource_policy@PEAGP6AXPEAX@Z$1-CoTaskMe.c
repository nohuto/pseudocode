/*
 * XREFs of ?SendRequest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@W4RequestType@@@Z @ 0x180231238
 * Callers:
 *     ?RequestFeaturesInstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180231028 (-RequestFeaturesInstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeat.c)
 *     ?RequestFeaturesUninstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180231148 (-RequestFeaturesUninstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFe.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D1BB8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$DelimitedStringFromItems@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@2@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@1@0GAEBV?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@1@@Z @ 0x18023093C (--$DelimitedStringFromItems@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLangua.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180230BDC (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
void **__fastcall SendRequest(void **a1, __int64 *a2, int a3, __int64 a4)
{
  HWND ForegroundWindow; // rax
  const struct _GUID *v7; // rdx
  const struct _GUID *v8; // r8
  HRESULT v9; // eax
  BOOL v10; // r15d
  void *v11; // rbx
  _QWORD *v12; // r14
  __int64 v13; // rsi
  void **v14; // rdi
  int v15; // eax
  void *v17; // [rsp+30h] [rbp-50h] BYREF
  int v18; // [rsp+38h] [rbp-48h]
  int v19[2]; // [rsp+40h] [rbp-40h] BYREF
  void **v20; // [rsp+48h] [rbp-38h]
  __int64 v21; // [rsp+50h] [rbp-30h]
  _QWORD v22[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v21 = -2LL;
  v20 = a1;
  v18 = 0;
  *(_QWORD *)v19 = CbsFeature::Identity;
  DelimitedStringFromItems<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,std::_Mem_fn_wrap<std::wstring,std::wstring (CbsLanguageFeature::*)(void)const,CbsLanguageFeature const,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>(
    (__int64)v22,
    *a2,
    a2[1],
    a4,
    (__int64 *)v19);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  ForegroundWindow = GetForegroundWindow();
  v9 = CoCreateInstanceAsAdmin(ForegroundWindow, v7, v8, &v17);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      51LL,
      (__int64)"shell\\cpls\\internationalsettings\\languagecomponentsinstaller\\installerrequests.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = a3 == 0;
  *a1 = 0LL;
  v18 = 1;
  v11 = v17;
  v12 = v22;
  if ( v22[3] >= 8uLL )
    v12 = (_QWORD *)v22[0];
  v13 = *(_QWORD *)v17;
  v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(a1);
  v15 = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD *, BOOL, void **))(v13 + 24))(
          v11,
          L"LanguageFeaturesOnDemand",
          0LL,
          v12,
          v10,
          v14);
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      54LL,
      (__int64)"shell\\cpls\\internationalsettings\\languagecomponentsinstaller\\installerrequests.cpp",
      (const char *)(unsigned int)v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  std::wstring::_Tidy(v22, 1, 0LL);
  return a1;
}
