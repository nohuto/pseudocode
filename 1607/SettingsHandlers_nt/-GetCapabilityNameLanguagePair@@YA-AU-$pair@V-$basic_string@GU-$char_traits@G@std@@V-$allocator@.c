/*
 * XREFs of ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x180129B84
 * Callers:
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::catch$0 @ 0x180123CE4 (_BaseCbsSession_CBSWrappersTelemetryProvider_--CapabilityVectorFromEnumeration_CbsL_ea_180123CE4.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1801270F0 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D6FE0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180126438 (--$make_pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@YA-AU-$pair.c)
 *     ?EmptyIfNull@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x180128C8C (-EmptyIfNull@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall GetCapabilityNameLanguagePair(__int64 a1, __int64 **a2)
{
  __int64 *v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rax
  LPVOID v12; // [rsp+50h] [rbp-51h] BYREF
  LPVOID v13; // [rsp+58h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-41h] BYREF
  _BYTE v15[4]; // [rsp+68h] [rbp-39h] BYREF
  int v16; // [rsp+6Ch] [rbp-35h] BYREF
  __int64 v17; // [rsp+70h] [rbp-31h]
  __int64 v18; // [rsp+78h] [rbp-29h]
  _QWORD v19[4]; // [rsp+88h] [rbp-19h] BYREF
  _QWORD v20[4]; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v17 = -2LL;
  v18 = a1;
  v13 = 0LL;
  v12 = 0LL;
  pv = 0LL;
  v3 = *a2;
  v4 = **a2;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v12);
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v13);
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, int *, _BYTE *))(v4 + 112))(
         v3,
         v7,
         v6,
         v5,
         &v16,
         v15);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8C,
      (__int64)"shell\\inc\\cbswrappers\\cbsfeature.h",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v9 = EmptyIfNull((__int64)v20, (const WCHAR *)v12);
  v10 = EmptyIfNull((__int64)v19, (const WCHAR *)v13);
  std::make_pair<std::wstring,std::wstring>(a1, v10, v9);
  std::wstring::_Tidy(v19, 1, 0LL);
  std::wstring::_Tidy(v20, 1, 0LL);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v12 )
    CoTaskMemFree(v12);
  if ( v13 )
    CoTaskMemFree(v13);
  return a1;
}
