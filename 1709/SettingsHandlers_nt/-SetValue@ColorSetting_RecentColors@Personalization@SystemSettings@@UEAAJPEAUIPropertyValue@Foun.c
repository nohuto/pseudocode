/*
 * XREFs of ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180155360
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     atexit @ 0x180015E28 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006DE00 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180140A24 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180141878 (--1Completer@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801477F0 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x18014DDC4 (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x18014E00C (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014F0EC (--1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180153290 (-StartActivity@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ??$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x18015492C (--$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAE.c)
 *     ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z @ 0x180154DF8 (-GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z.c)
 *     ?IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z @ 0x180155190 (-IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18015A558 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18016E094 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180170A00 (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180170A5C (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x180170DC4 (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x1801710C8 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::SetValue(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  bool v3; // si
  int v4; // eax
  unsigned int v5; // ebx
  SystemSettings::Personalization::ColorSingleton *v7; // rcx
  int v8; // ebx
  SystemSettings::Personalization::ColorSetting_RecentColors *v9; // rcx
  __int64 v10; // rcx
  int Color; // eax
  unsigned int v12; // edi
  __int64 v13; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v14; // r8
  float *v15; // [rsp+28h] [rbp-E0h]
  unsigned int v16; // [rsp+58h] [rbp-B0h] BYREF
  int v17; // [rsp+5Ch] [rbp-ACh] BYREF
  _BYTE v18[4]; // [rsp+60h] [rbp-A8h] BYREF
  BOOL fPending; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v20; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID Context; // [rsp+70h] [rbp-98h] BYREF
  float v22[2]; // [rsp+78h] [rbp-90h] BYREF
  _RTL_RUN_ONCE *p_Context; // [rsp+80h] [rbp-88h] BYREF
  int v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+90h] [rbp-78h]
  _BYTE v26[16]; // [rsp+98h] [rbp-70h] BYREF
  struct _GUID v27; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v28[40]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v25 = -2LL;
  v3 = 0;
  v22[1] = NAN;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, __int64 *))(*(_QWORD *)a2 + 88LL))(
         a2,
         &v20);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xE3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  if ( (_DWORD)v20 == -1 )
  {
    v5 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)0x8000FFFFLL);
    return v5;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v28,
    (__int64)"ColorSetValue");
  v28[0] = &PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
  PersonalizeSettingsTelemetry::ColorSetValue::StartActivity((PersonalizeSettingsTelemetry::ColorSetValue *)v28);
  SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v7);
  InitOnceBeginInitialize(&`ThemeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    p_Context = &`ThemeSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1803C09D0;
    qword_1803C09D0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
    v24 = 0;
    wil::details::static_lazy<ThemeSettingsTelemetry>::Completer::~Completer((__int64)&p_Context);
  }
  v8 = 1;
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
    v3 = (int)SystemSettings::Personalization::ColorSetting_RecentColors::GetCurrentIndex(this, (int *)&v22[1]) >= 0;
  v17 = *((_DWORD *)this + (int)v20 + 62);
  PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v28, (__int64)&v17);
  PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v28, (__int64)&v17);
  *((_BYTE *)this + 304) = SystemSettings::Personalization::ColorSetting_RecentColors::IsSuggestedColor(v9, v17);
  SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 1;
  Color = SystemSettings::Personalization::ColorSingleton::GetColor(v10, 3LL, v18);
  v12 = Color;
  if ( Color >= 0 )
  {
    LODWORD(p_Context) = v18[1] | ((v18[2] | ((v18[3] | (v18[0] << 8)) << 8)) << 8);
    v13 = v17 ^ (unsigned int)p_Context;
    if ( (v13 & 0xFFFFFF) != 0 )
    {
      LOBYTE(v16) = -1;
      *(_WORD *)((char *)&v16 + 1) = v17;
      HIBYTE(v16) = BYTE2(v17);
      v8 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v13, v16);
      LODWORD(Context) = v8;
      if ( v3 )
      {
        *(float *)&v16 = 0.0;
        fPending = 0;
        v22[0] = 0.0;
        AccentColorUtils::RGBtoHSL(
          (AccentColorUtils *)(unsigned int)v17,
          (unsigned int)&v16,
          (float *)&fPending,
          v22,
          v15);
        v16 = (int)(float)((float)(*(float *)&v16 * 360.0) + 0.5);
        v27 = *SystemSettings::Personalization::GetPageSessionId(
                 (SystemSettings::Personalization *)v26,
                 (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                 v14);
        ThemeSettingsTelemetry::RecentColorPaletteInvoked<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
          (int *)&Context,
          &v27,
          (unsigned int *)&v22[1],
          (unsigned int *)&v20,
          (unsigned int *)&p_Context,
          (unsigned int *)&v17,
          &v16,
          (float *)&fPending,
          v22);
      }
    }
    else
    {
      LODWORD(Context) = 0;
      p_Context = (_RTL_RUN_ONCE *)&Context;
      SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
        &SystemSettings::Personalization::g_ColorSingleton,
        &p_Context);
    }
    if ( v8 >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v28,
        0);
      v12 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x11D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)(unsigned int)v8);
      v12 = v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x102,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)Color);
  }
  PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue((PersonalizeSettingsTelemetry::ColorSetValue *)v28);
  return v12;
}
