/*
 * XREFs of ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x18019EA3C
 * Callers:
 *     ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180193570 (-Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180194F70 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800E29A4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x18019EBFC (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x18019ECA4 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A0188 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A02DC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4Reportin.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x18028EC64 (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2,
        struct SystemSettings::Personalization::TelemetryDetails *a3)
{
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  struct ITheme *v8; // rbx
  SystemSettings::Personalization::ThemeHelper *v9; // rcx
  SystemSettings::Personalization::ThemeHelper *v10; // rcx
  int IsAppxTheme; // eax
  struct wil::ThreadErrorContext *v12; // r8
  int v13; // ebx
  int v15[2]; // [rsp+30h] [rbp-30h] BYREF
  int v16; // [rsp+3Ch] [rbp-24h]
  unsigned int v17[2]; // [rsp+40h] [rbp-20h] BYREF
  const char *v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]
  __int16 v20; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct ITheme *v22; // [rsp+80h] [rbp+20h] BYREF
  struct ITheme *v23; // [rsp+98h] [rbp+38h] BYREF

  v22 = this;
  v23 = 0LL;
  v5 = *((_QWORD *)&xmmword_180407590 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ITheme **))(*(_QWORD *)v5 + 72LL))(v5, a2, &v23);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v23;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)a3,
      0LL);
    (*(void (__fastcall **)(struct ITheme *, struct SystemSettings::Personalization::TelemetryDetails *))(*(_QWORD *)v8 + 24LL))(
      v8,
      a3);
    SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v9, v23, (int *)a3 + 2);
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v10, v23, (unsigned int *)a3 + 3, (bool *)a3 + 16);
    *((_BYTE *)a3 + 17) = 0;
    *(_QWORD *)v17 = retaddr;
    v18 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
    v19 = 0LL;
    v20 = 274;
    wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsageToService();
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v15);
    v22 = v23;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v22);
    IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v22, (char *)a3 + 17);
    v13 = IsAppxTheme;
    if ( IsAppxTheme >= 0 )
      v13 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x114,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)IsAppxTheme);
    if ( v13 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v13,
        (int)v15,
        v12,
        (unsigned int)v17,
        (const struct DiagnosticsInfo *)0xFFFFFFFFFFFFFFFELL);
    if ( *(_QWORD *)v15 )
      *(_DWORD *)(*(_QWORD *)v15 + 16LL) = v16;
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        279LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v13);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x108,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return v7;
}
