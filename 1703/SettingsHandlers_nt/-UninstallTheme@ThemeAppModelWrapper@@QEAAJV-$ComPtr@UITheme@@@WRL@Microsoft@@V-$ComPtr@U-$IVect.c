/*
 * XREFs of ?UninstallTheme@ThemeAppModelWrapper@@QEAAJV?$ComPtr@UITheme@@@WRL@Microsoft@@V?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@34@PEBG@Z @ 0x18028FBC4
 * Callers:
 *     _lambda_48496eead70a3eb5395908cb55dea07d_::operator() @ 0x18019CF4C (_lambda_48496eead70a3eb5395908cb55dea07d_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetAppxNameFromThemeName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x18028D4BC (-GetAppxNameFromThemeName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z.c)
 *     ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x18028F964 (-UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV-$ComPtr@U-$IVectorView@PEAVAppExtension@StateRe.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ThemeAppModelWrapper::UninstallTheme(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v5; // rbx
  int AppxNameFromThemeName; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  HSTRING v9; // rcx
  LPVOID pv; // [rsp+28h] [rbp-E0h] BYREF
  DWORD cbData[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v13[5]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v14[264]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  v13[1] = -2LL;
  v13[2] = (__int64)a2;
  v13[3] = (__int64)a3;
  pv = 0LL;
  v5 = *a2;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  AppxNameFromThemeName = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v5 + 24LL))(v5, &pv);
  v7 = AppxNameFromThemeName;
  if ( AppxNameFromThemeName < 0 )
  {
    v8 = 306LL;
    goto LABEL_5;
  }
  cbData[0] = 260;
  AppxNameFromThemeName = ThemeAppModelWrapper::GetAppxNameFromThemeName((LPCWSTR)pv, (BYTE *)v14, cbData);
  v7 = AppxNameFromThemeName;
  if ( AppxNameFromThemeName < 0 )
  {
    v8 = 310LL;
    goto LABEL_5;
  }
  v13[4] = (__int64)v13;
  v9 = (HSTRING)*a3;
  v13[0] = (__int64)v9;
  if ( v9 )
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v9 + 8LL))(v9);
  AppxNameFromThemeName = ThemeAppModelWrapper::UninstallTheme(v9, (const WCHAR *)v14, v13);
  v7 = AppxNameFromThemeName;
  if ( AppxNameFromThemeName < 0 )
  {
    v8 = 312LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)AppxNameFromThemeName);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_14;
  }
  if ( pv )
    CoTaskMemFree(pv);
  v7 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return v7;
}
