/*
 * XREFs of ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18014E4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180046EA4 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z @ 0x18014AE9C (--$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z.c)
 *     ??$Start@$$$V@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18014B800 (--$Start@$$$V@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014C08C (--1BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z @ 0x1801758D0 (-GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180175DCC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x180265FB4 (-GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::GetValue(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        struct IInspectable **a2)
{
  int BackgroundColorChoices; // eax
  unsigned int v4; // ebx
  int BackgroundColor; // eax
  __int64 v6; // rdx
  signed int v7; // ecx
  int v9[2]; // [rsp+28h] [rbp-E0h] BYREF
  LPVOID ppv; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h]
  _BYTE v13[320]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v14[24]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v12 = -2LL;
  PersonalizeSettingsTelemetry::BackgroundColorGetValue::Start<>((struct wil::details::IFailureCallback *)v13, (char)a2);
  v9[0] = 24;
  BackgroundColorChoices = AccentColors::GetBackgroundColorChoices(v9, v14);
  v4 = BackgroundColorChoices;
  if ( BackgroundColorChoices >= 0 )
  {
    ppv = 0LL;
    BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v4 = BackgroundColor;
    if ( BackgroundColor >= 0 )
    {
      BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                          (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                          v11);
      v4 = BackgroundColor;
      if ( BackgroundColor >= 0 )
      {
        BackgroundColor = SystemSettings::DataModel::PropValueHelper::CreateInt32(0, a2);
        v4 = BackgroundColor;
        if ( BackgroundColor >= 0 )
        {
          v7 = 0;
          v9[1] = 0;
          if ( v9[0] > 0 )
          {
            while ( v14[v7] != v11[0] )
            {
              v9[1] = ++v7;
              if ( v7 >= v9[0] )
                goto LABEL_17;
            }
            BackgroundColor = SystemSettings::DataModel::PropValueHelper::CreateInt32(v7, a2);
            v4 = BackgroundColor;
            if ( BackgroundColor < 0 )
            {
              v6 = 1198LL;
              goto LABEL_15;
            }
            PersonalizeSettingsTelemetry::ColorGetValue::ColorIndex<int &>((__int64)v13);
          }
LABEL_17:
          wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v13, 0);
          v4 = 0;
          goto LABEL_18;
        }
        v6 = 1192LL;
      }
      else
      {
        v6 = 1190LL;
      }
    }
    else
    {
      v6 = 1189LL;
    }
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)(unsigned int)BackgroundColor);
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    1185LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
    (const char *)(unsigned int)BackgroundColorChoices);
LABEL_19:
  PersonalizeSettingsTelemetry::BackgroundColorGetValue::~BackgroundColorGetValue((PersonalizeSettingsTelemetry::BackgroundColorGetValue *)v13);
  return v4;
}
