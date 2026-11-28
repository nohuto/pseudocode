/*
 * XREFs of ?IsSelfOwned@CbsFeature@@QEBA_NXZ @ 0x18011DB80
 * Callers:
 *     ?ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z @ 0x18011EE2C (-ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D1BB8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CbsFeature::IsSelfOwned(__int64 **this)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi
  void **v3; // rbx
  int v4; // eax
  bool v5; // bl
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v8; // [rsp+60h] [rbp+8h] BYREF
  char v9; // [rsp+68h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+18h] BYREF

  pv = 0LL;
  v1 = *this;
  v2 = **this;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
  v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, int *, char *, void **))(v2 + 160))(v1, 0LL, &v8, &v9, v3);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      112LL,
      (__int64)"shell\\inc\\cbswrappers\\cbsfeature.h",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = v8 != 0;
  if ( pv )
    CoTaskMemFree(pv);
  return v5;
}
