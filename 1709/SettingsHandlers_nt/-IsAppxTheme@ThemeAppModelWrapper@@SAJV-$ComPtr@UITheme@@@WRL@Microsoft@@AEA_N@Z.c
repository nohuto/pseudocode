/*
 * XREFs of ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x18023E54C
 * Callers:
 *     _lambda_919f59b256704fc8e57b99ae4b0a9e78_::operator() @ 0x180172DFC (_lambda_919f59b256704fc8e57b99ae4b0a9e78_--operator().c)
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x180174598 (-GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800645B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180129FD8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180167B6C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180167E58 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ThemeAppModelWrapper::IsAppxTheme(__int64 *a1, _BYTE *a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  OLECHAR **v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  unsigned __int32 v9; // ebx
  const char *v10; // r9
  __int64 v11; // rdx
  unsigned __int32 Value; // eax
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  DWORD cbData[2]; // [rsp+60h] [rbp-A8h] BYREF
  LPCWSTR lpValueName; // [rsp+68h] [rbp-A0h] BYREF
  HKEY *p_hKey; // [rsp+70h] [rbp-98h]
  HKEY phkResult; // [rsp+78h] [rbp-90h] BYREF
  char v19; // [rsp+80h] [rbp-88h]
  __int64 v20; // [rsp+88h] [rbp-80h]
  __int64 *v21; // [rsp+90h] [rbp-78h]
  BYTE Data[528]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  v20 = -2LL;
  v21 = a1;
  *a2 = 0;
  lpValueName = 0LL;
  v4 = (_QWORD *)*a1;
  v5 = *(_QWORD *)*a1;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((OLECHAR **)&lpValueName);
  v7 = (*(__int64 (__fastcall **)(_QWORD *, OLECHAR **))(v5 + 24))(v4, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x22C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_16;
  }
  cbData[0] = 260;
  hKey = 0LL;
  p_hKey = &hKey;
  phkResult = 0LL;
  v19 = 1;
  v9 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
         0,
         0LL,
         0,
         0xF003Fu,
         0LL,
         &phkResult,
         0LL);
  if ( v19 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      p_hKey,
      phkResult);
  if ( v9 )
  {
    v10 = (const char *)v9;
    v11 = 562LL;
    goto LABEL_7;
  }
  Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, Data, cbData);
  if ( Value )
  {
    if ( Value != 2 )
    {
      v10 = (const char *)Value;
      v11 = 570LL;
LABEL_7:
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v11,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
             v10);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_16;
    }
  }
  else
  {
    *a2 = 1;
  }
  if ( hKey )
    RegCloseKey(hKey);
  v8 = 0;
LABEL_16:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((OLECHAR **)&lpValueName);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return v8;
}
