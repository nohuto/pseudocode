/*
 * XREFs of ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180152D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     atexit @ 0x180015E28 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006DE00 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180140A24 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180141878 (--1Completer@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801477F0 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x18014DB98 (--$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEA.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x18014DDC4 (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x18014E00C (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014F0EC (--1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x1801506C4 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAK@Z @ 0x1801512CC (-GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJP.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801525A0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@C.c)
 *     ?StartActivity@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180153290 (-StartActivity@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18016E094 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180170A00 (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x180170DC4 (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x1801710C8 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x18023739C (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x180237540 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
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
  _QWORD v34[40]; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v35[8]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v36[48]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v33 = -2LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v34,
    (__int64)"ColorSetValue");
  v34[0] = &PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
  PersonalizeSettingsTelemetry::ColorSetValue::StartActivity((PersonalizeSettingsTelemetry::ColorSetValue *)v34);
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
    Context = &qword_1803C09D0;
    qword_1803C09D0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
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
