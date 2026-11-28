/*
 * XREFs of ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x180110FBC
 * Callers:
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::catch$4 @ 0x18010BEE2 (_BaseCbsSession_CBSWrappersTelemetryProvider_--CapabilityVectorFromEnumeration_CbsL_ea_18010BEE2.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18010F2D0 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18010E7B8 (--$make_pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@YA-AU-$pair.c)
 *     ?EmptyIfNull@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x18011053C (-EmptyIfNull@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall GetCapabilityNameLanguagePair(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rbx
  int v4; // eax
  void **v5; // rbx
  void **v6; // rax
  LPVOID v8; // [rsp+48h] [rbp-39h] BYREF
  LPVOID v9; // [rsp+50h] [rbp-31h] BYREF
  int v10; // [rsp+58h] [rbp-29h]
  LPVOID pv; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v12[4]; // [rsp+68h] [rbp-19h] BYREF
  int v13; // [rsp+6Ch] [rbp-15h] BYREF
  __int64 v14; // [rsp+70h] [rbp-11h]
  _QWORD *v15; // [rsp+78h] [rbp-9h]
  void *v16[4]; // [rsp+88h] [rbp+7h] BYREF
  void *v17[4]; // [rsp+A8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v14 = -2LL;
  v15 = a1;
  v10 = 0;
  v9 = 0LL;
  v8 = 0LL;
  pv = 0LL;
  v3 = *a2;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v8,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v9,
    0LL);
  v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *, LPVOID *, LPVOID *, int *, _BYTE *))(*(_QWORD *)v3 + 112LL))(
         v3,
         &v9,
         &v8,
         &pv,
         &v13,
         v12);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      140LL,
      (__int64)"shell\\inc\\cbswrappers\\cbsfeature.h",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = EmptyIfNull(v17, (void **)v8);
  v6 = EmptyIfNull(v16, (void **)v9);
  std::make_pair<std::wstring,std::wstring>(a1, v6, v5);
  v10 = 1;
  std::wstring::_Tidy(v16, 1, 0LL);
  std::wstring::_Tidy(v17, 1, 0LL);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v8 )
    CoTaskMemFree(v8);
  if ( v9 )
    CoTaskMemFree(v9);
  return a1;
}
