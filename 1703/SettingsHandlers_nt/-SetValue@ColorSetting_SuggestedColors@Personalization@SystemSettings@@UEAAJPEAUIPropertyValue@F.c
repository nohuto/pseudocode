/*
 * XREFs of ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18017C9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     atexit @ 0x18001B944 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C7244 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18016AA0C (--1Completer@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180170AAC (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x180176F98 (--$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEA.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x1801771C4 (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x18017740C (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180177DAC (--$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180178934 (--1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x18017A034 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAK@Z @ 0x18017B09C (-GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJP.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18017C274 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@C.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180197F10 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x18019AB30 (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x18019AE94 (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x18027CC24 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x18027CDC8 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x18027D54C (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::SetValue(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  unsigned int v4; // edi
  bool v5; // si
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int ColorChoicesSortedForUI; // eax
  SystemSettings::Personalization::ColorSingleton *v11; // rcx
  __int64 v12; // rcx
  int CurrentIndexAndColor; // eax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v14; // r8
  int ColorChoices; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  float *v23; // [rsp+28h] [rbp-E0h]
  unsigned int v24; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v25; // [rsp+5Ch] [rbp-ACh] BYREF
  BOOL v26; // [rsp+60h] [rbp-A8h] BYREF
  int v27; // [rsp+64h] [rbp-A4h] BYREF
  LPVOID Context; // [rsp+68h] [rbp-A0h] BYREF
  float v29; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v30; // [rsp+74h] [rbp-94h] BYREF
  int v31; // [rsp+78h] [rbp-90h] BYREF
  struct _GUID v32; // [rsp+80h] [rbp-88h] BYREF
  __int64 v33; // [rsp+90h] [rbp-78h]
  _BYTE v34[320]; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v35[8]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v36[48]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v33 = -2LL;
  PersonalizeSettingsTelemetry::ColorSetValue::Start<>((PersonalizeSettingsTelemetry::ColorSetValue *)v34);
  v4 = 0;
  v5 = 0;
  v27 = -1;
  v30 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v31);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 927LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)v8);
    v4 = v7;
    goto LABEL_20;
  }
  v25 = 0;
  v24 = 48;
  ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI((int *)&v24, v36);
  v7 = ColorChoicesSortedForUI;
  if ( ColorChoicesSortedForUI < 0 )
  {
    v8 = (unsigned int)ColorChoicesSortedForUI;
    v9 = 939LL;
    goto LABEL_19;
  }
  SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v11);
  SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 0;
  InitOnceBeginInitialize(&`ThemeSettingsTelemetry::Instance'::`2'::wrapper, 0, &v26, &Context);
  if ( v26 )
  {
    *(_QWORD *)&v32.Data1 = &`ThemeSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_18040F9B0;
    qword_18040F9B0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
    *(_DWORD *)v32.Data4 = 0;
    wil::details::static_lazy<ThemeSettingsTelemetry>::Completer::~Completer((__int64)&v32);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    CurrentIndexAndColor = SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(
                             (SystemSettings::Personalization::ColorSetting_SuggestedColors *)v12,
                             &v27,
                             &v30);
    v12 = 1LL;
    v5 = CurrentIndexAndColor >= 0;
  }
  if ( v31 >= (int)v24 )
  {
    v27 = 8;
    LODWORD(Context) = 0;
    SystemSettings::Personalization::ColorSetting_SuggestedColors::GetSpecialColorFromRegistry(
      (SystemSettings::Personalization::ColorSetting_SuggestedColors *)v12,
      (BYTE *)&Context);
    ColorChoices = OEMAccentColors::GetColorChoices(&v27, v35);
    v7 = ColorChoices;
    if ( ColorChoices < 0 )
    {
      v8 = (unsigned int)ColorChoices;
      v9 = 972LL;
      goto LABEL_19;
    }
    wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsageToService(v17, v16, v18);
    wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsageToService(v20, v19, v21);
    v7 = -2147418113;
    v9 = 990LL;
LABEL_18:
    v8 = (unsigned int)v7;
    goto LABEL_19;
  }
  v25 = v36[v31];
  PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v34, (__int64)&v25);
  PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v34, (__int64)&v25);
  LOBYTE(v24) = -1;
  *(_WORD *)((char *)&v24 + 1) = v25;
  HIBYTE(v24) = BYTE2(v25);
  v7 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(HIWORD(v25), v24);
  LODWORD(Context) = v7;
  if ( v5 )
  {
    *(float *)&v24 = 0.0;
    v26 = 0;
    v29 = 0.0;
    AccentColorUtils::RGBtoHSL((AccentColorUtils *)v25, (unsigned int)&v24, (float *)&v26, &v29, v23);
    v24 = (int)(float)((float)(*(float *)&v24 * 360.0) + 0.5);
    v32 = *SystemSettings::Personalization::GetPageSessionId(
             (SystemSettings::Personalization *)v35,
             (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
             v14);
    ThemeSettingsTelemetry::AccentColorChanged<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
      (int *)&Context,
      &v32,
      (unsigned int *)&v27,
      (unsigned int *)&v31,
      &v30,
      &v25,
      &v24,
      (float *)&v26,
      &v29);
  }
  if ( v7 < 0 )
  {
    v9 = 1008LL;
    goto LABEL_18;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v34,
    0);
LABEL_20:
  PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue((PersonalizeSettingsTelemetry::ColorSetValue *)v34);
  return v4;
}
