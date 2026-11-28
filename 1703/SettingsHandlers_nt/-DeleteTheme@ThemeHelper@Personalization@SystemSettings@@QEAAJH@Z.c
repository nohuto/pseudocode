/*
 * XREFs of ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18019DDD4
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180194F70 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x18019FB80 (-OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VTheme.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800E29A4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     _lambda_919f59b256704fc8e57b99ae4b0a9e78_::operator() @ 0x18019CFFC (_lambda_919f59b256704fc8e57b99ae4b0a9e78_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A0188 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A02DC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4Reportin.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::DeleteTheme(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2)
{
  __int64 v4; // rbx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  struct wil::ThreadErrorContext *v9; // r8
  unsigned __int64 v10; // r9
  __int64 v11; // r15
  OLECHAR *v12; // r14
  DWORD LastError; // ebx
  int v15[2]; // [rsp+28h] [rbp-48h] BYREF
  int v16; // [rsp+34h] [rbp-3Ch]
  __int64 *v17[2]; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v18[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+58h] [rbp-18h]
  __int16 v21; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  BSTR bstrString; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v24; // [rsp+B0h] [rbp+40h] BYREF

  *((_BYTE *)this + 748) = 0;
  v24 = 0LL;
  bstrString = 0LL;
  v4 = *((_QWORD *)this + 23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 72LL))(v4, a2, &v24);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 422LL;
LABEL_17:
    v10 = (unsigned int)v5;
    goto LABEL_18;
  }
  v17[0] = &v24;
  v17[1] = (__int64 *)this;
  *(_QWORD *)v18 = retaddr;
  v19 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
  v20 = 0LL;
  v21 = 424;
  wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v15);
  v8 = lambda_919f59b256704fc8e57b99ae4b0a9e78_::operator()(v17);
  v6 = v8;
  if ( v8 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (int)v15,
      v9,
      (unsigned int)v18,
      (const struct DiagnosticsInfo *)0xFFFFFFFFFFFFFFFELL);
  if ( *(_QWORD *)v15 )
    *(_DWORD *)(*(_QWORD *)v15 + 16LL) = v16;
  if ( v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v7 = 438LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)v10);
    goto LABEL_20;
  }
  v11 = v24;
  v12 = bstrString;
  if ( bstrString )
  {
    LastError = GetLastError();
    SysFreeString(v12);
    SetLastError(LastError);
  }
  bstrString = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, BSTR *))(*(_QWORD *)v11 + 264LL))(v11, 0xFFFFFFFFLL, &bstrString);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 440LL;
    goto LABEL_17;
  }
  *((_BYTE *)this + 747) = 1;
  v5 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(**((_QWORD **)this + 23) + 144LL))(*((_QWORD *)this + 23), bstrString);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 442LL;
    goto LABEL_17;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 23) + 48LL))(
         *((_QWORD *)this + 23),
         *((_QWORD *)this + 25),
         1LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 443LL;
    goto LABEL_17;
  }
  v6 = 0;
LABEL_20:
  if ( bstrString )
    SysFreeString(bstrString);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return (unsigned int)v6;
}
