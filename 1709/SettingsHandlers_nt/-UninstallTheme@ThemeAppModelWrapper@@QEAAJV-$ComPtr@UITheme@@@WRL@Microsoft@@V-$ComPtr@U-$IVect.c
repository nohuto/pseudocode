/*
 * XREFs of ?UninstallTheme@ThemeAppModelWrapper@@QEAAJV?$ComPtr@UITheme@@@WRL@Microsoft@@V?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@34@PEBG@Z @ 0x18023F420
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_48496eead70a3eb5395908cb55dea07d__0__std::allocator_std::_Func_class_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180177CA0 (std--_Func_impl_std--_Callable_obj__lambda_48496eead70a3eb5395908cb55dea07d__0__std_ea_180177CA0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180167B6C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180167E58 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ?GetAppxNameFromThemeName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x18023CE14 (-GetAppxNameFromThemeName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z.c)
 *     ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x18023F1C4 (-UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV-$ComPtr@U-$IVectorView@PEAVAppExtension@StateRe.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ThemeAppModelWrapper::UninstallTheme(__int64 a1, __int64 *a2, __int64 *a3)
{
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  OLECHAR **v7; // rax
  int AppxNameFromThemeName; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  HSTRING v11; // rcx
  DWORD cbData[2]; // [rsp+28h] [rbp-E0h] BYREF
  LPCWSTR lpValueName; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v15[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v16[264]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  v15[1] = -2LL;
  v15[2] = (__int64)a2;
  v15[3] = (__int64)a3;
  lpValueName = 0LL;
  v5 = (_QWORD *)*a2;
  v6 = *(_QWORD *)*a2;
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((OLECHAR **)&lpValueName);
  AppxNameFromThemeName = (*(__int64 (__fastcall **)(_QWORD *, OLECHAR **))(v6 + 24))(v5, v7);
  v9 = AppxNameFromThemeName;
  if ( AppxNameFromThemeName >= 0 )
  {
    cbData[0] = 260;
    AppxNameFromThemeName = ThemeAppModelWrapper::GetAppxNameFromThemeName(lpValueName, (BYTE *)v16, cbData);
    v9 = AppxNameFromThemeName;
    if ( AppxNameFromThemeName >= 0 )
    {
      v11 = (HSTRING)*a3;
      v15[0] = (__int64)v11;
      if ( v11 )
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v11 + 8LL))(v11);
      AppxNameFromThemeName = ThemeAppModelWrapper::UninstallTheme(v11, (const WCHAR *)v16, v15);
      v9 = AppxNameFromThemeName;
      if ( AppxNameFromThemeName >= 0 )
      {
        v9 = 0;
        goto LABEL_11;
      }
      v10 = 312LL;
    }
    else
    {
      v10 = 310LL;
    }
  }
  else
  {
    v10 = 306LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)AppxNameFromThemeName);
LABEL_11:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((OLECHAR **)&lpValueName);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return v9;
}
