/*
 * XREFs of ?GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017B1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180096888 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ??$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z @ 0x180168ACC (--$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180170BD4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$Start@$$V@ColorGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180177D7C (--$Start@$$V@ColorGetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1ColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18017890C (--1ColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x18017A034 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetValue(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct IInspectable **a2)
{
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v3; // rcx
  int CurrentIndexAndColor; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned int v7; // ecx
  int v9; // [rsp+20h] [rbp-168h] BYREF
  unsigned int v10; // [rsp+24h] [rbp-164h] BYREF
  __int64 v11; // [rsp+28h] [rbp-160h]
  _BYTE v12[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v11 = -2LL;
  PersonalizeSettingsTelemetry::ColorGetValue::Start<>((PersonalizeSettingsTelemetry::ColorGetValue *)v12);
  v9 = -1;
  v10 = 0;
  CurrentIndexAndColor = SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(
                           v3,
                           &v9,
                           &v10);
  v5 = CurrentIndexAndColor;
  if ( CurrentIndexAndColor >= 0 )
  {
    PersonalizeSettingsTelemetry::ColorGetValue::ColorIndex<int &>((__int64)v12, &v9);
    v7 = v9;
    if ( SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory )
      v7 = -1;
    CurrentIndexAndColor = SystemSettings::DataModel::PropValueHelper::CreateInt32(v7, a2);
    v5 = CurrentIndexAndColor;
    if ( CurrentIndexAndColor >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v12,
        0);
      v5 = 0;
      goto LABEL_9;
    }
    v6 = 911LL;
  }
  else
  {
    v6 = 901LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)CurrentIndexAndColor);
LABEL_9:
  PersonalizeSettingsTelemetry::ColorGetValue::~ColorGetValue((PersonalizeSettingsTelemetry::ColorGetValue *)v12);
  return v5;
}
