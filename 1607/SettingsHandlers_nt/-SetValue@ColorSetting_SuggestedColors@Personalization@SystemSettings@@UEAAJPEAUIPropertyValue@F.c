/*
 * XREFs of ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018AAD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x1801793D4 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x180185A14 (--$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEA.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180185C48 (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180185E8C (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18018692C (--$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180187380 (--1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x1801885EC (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAK@Z @ 0x1801892A0 (-GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJP.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801A200C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801A4DC8 (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x1801A504C (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z @ 0x1801A539C (-RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x1802D22D8 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x1802D2484 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::SetValue(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  unsigned int v4; // edi
  bool v5; // si
  int v6; // eax
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v7; // rcx
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  bool v11; // r15
  int ColorChoicesSortedForUI; // eax
  int ColorChoices; // eax
  SystemSettings::Personalization::ColorSingleton *v14; // rcx
  wil::TraceLoggingProvider *v15; // rax
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v16; // rcx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  __int16 v19; // ax
  __int64 v20; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v21; // r8
  struct _GUID *v22; // rdx
  float *v24; // [rsp+28h] [rbp-E0h]
  int v25; // [rsp+58h] [rbp-B0h] BYREF
  SystemSettings::Personalization *v26; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v27; // [rsp+64h] [rbp-A4h] BYREF
  float v28; // [rsp+68h] [rbp-A0h] BYREF
  float v29; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v30; // [rsp+70h] [rbp-98h] BYREF
  int v31; // [rsp+74h] [rbp-94h] BYREF
  int v32[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v33; // [rsp+80h] [rbp-88h]
  struct _GUID v34; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v35[40]; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v36[8]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v37[48]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  v33 = -2LL;
  PersonalizeSettingsTelemetry::ColorSetValue::Start<>((PersonalizeSettingsTelemetry::ColorSetValue *)v35);
  v4 = 0;
  v5 = 0;
  v32[0] = -1;
  v30 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v31);
  v8 = v6;
  if ( v6 < 0 )
  {
    v9 = (unsigned int)v6;
    v10 = 649LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)v9);
    v4 = v8;
    goto LABEL_27;
  }
  v26 = (SystemSettings::Personalization *)0x800000000LL;
  v25 = 48;
  v27 = 0;
  v11 = (int)SystemSettings::Personalization::ColorSetting_SuggestedColors::GetSpecialColorFromRegistry(
               v7,
               (BYTE *)&v27) >= 0;
  ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI(&v25, v37);
  v8 = ColorChoicesSortedForUI;
  if ( ColorChoicesSortedForUI < 0 )
  {
    v9 = (unsigned int)ColorChoicesSortedForUI;
    v10 = 667LL;
    goto LABEL_26;
  }
  ColorChoices = OEMAccentColors::GetColorChoices((int *)&v26 + 1, v36);
  v8 = ColorChoices;
  if ( ColorChoices < 0 )
  {
    v9 = (unsigned int)ColorChoices;
    v10 = 669LL;
    goto LABEL_26;
  }
  SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v14);
  v15 = ThemeSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v15) )
    v5 = (int)SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(v16, v32, &v30) >= 0;
  if ( v31 < v25 )
  {
    v17 = v37[v31];
LABEL_11:
    LODWORD(v26) = v17;
    PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v35, (__int64)&v26);
    PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v35, (__int64)&v26);
    v18 = (unsigned int)v26;
    goto LABEL_17;
  }
  if ( v31 < v25 + HIDWORD(v26) )
  {
    v17 = v36[v31 - v25];
    goto LABEL_11;
  }
  if ( !v11 || v31 != v25 + HIDWORD(v26) )
  {
    v8 = -2147418113;
    v10 = 707LL;
    goto LABEL_25;
  }
  v18 = v27;
  LODWORD(v26) = v27;
LABEL_17:
  BYTE1(v25) = v18;
  v19 = BYTE1(v18);
  v20 = HIWORD(v18);
  LOBYTE(v25) = -1;
  BYTE2(v25) = v19;
  HIBYTE(v25) = v20;
  v8 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v20, (unsigned int)v25);
  v25 = v8;
  if ( v5 )
  {
    HIDWORD(v26) = 0;
    v29 = 0.0;
    v28 = 0.0;
    SystemSettings::Personalization::RGBtoHSL(
      (SystemSettings::Personalization *)(unsigned int)v26,
      (unsigned int)&v26 + 4,
      &v29,
      &v28,
      v24);
    HIDWORD(v26) = (int)(float)((float)(*((float *)&v26 + 1) * 360.0) + 0.5);
    v22 = (struct _GUID *)((char *)this + 16);
    if ( !this )
      v22 = 0LL;
    v34 = *SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v36, v22, v21);
    ThemeSettingsTelemetry::AccentColorChanged<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
      &v25,
      &v34,
      (unsigned int *)v32,
      (unsigned int *)&v31,
      &v30,
      (unsigned int *)&v26,
      (_DWORD *)&v26 + 1,
      &v29,
      &v28);
  }
  if ( v8 < 0 )
  {
    v10 = 724LL;
LABEL_25:
    v9 = (unsigned int)v8;
    goto LABEL_26;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v35, 0);
LABEL_27:
  PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue((PersonalizeSettingsTelemetry::ColorSetValue *)v35);
  return v4;
}
