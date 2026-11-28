/*
 * XREFs of ?GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015B530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180046EA4 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z @ 0x18014AE9C (--$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z.c)
 *     ??$Start@$$$V@ColorGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180159EE8 (--$Start@$$$V@ColorGetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1ColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18015A274 (--1ColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x18015ACD8 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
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
  int v8; // [rsp+20h] [rbp-168h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-164h] BYREF
  __int64 v10; // [rsp+28h] [rbp-160h]
  _BYTE v11[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v10 = -2LL;
  PersonalizeSettingsTelemetry::ColorGetValue::Start<>((PersonalizeSettingsTelemetry::ColorGetValue *)v11, (char)a2);
  v8 = -1;
  v9 = 0;
  CurrentIndexAndColor = SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(
                           v3,
                           &v8,
                           &v9);
  v5 = CurrentIndexAndColor;
  if ( CurrentIndexAndColor >= 0 )
  {
    PersonalizeSettingsTelemetry::ColorGetValue::ColorIndex<int &>((__int64)v11);
    CurrentIndexAndColor = SystemSettings::DataModel::PropValueHelper::CreateInt32(v8, a2);
    v5 = CurrentIndexAndColor;
    if ( CurrentIndexAndColor >= 0 )
    {
      wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v11, 0);
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 546LL;
  }
  else
  {
    v6 = 542LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\color.cpp",
    (const char *)(unsigned int)CurrentIndexAndColor);
LABEL_7:
  PersonalizeSettingsTelemetry::ColorGetValue::~ColorGetValue((PersonalizeSettingsTelemetry::ColorGetValue *)v11);
  return v5;
}
