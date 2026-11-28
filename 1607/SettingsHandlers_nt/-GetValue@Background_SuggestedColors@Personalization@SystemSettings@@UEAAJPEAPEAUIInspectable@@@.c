/*
 * XREFs of ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180178860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x18008373C (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ??$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z @ 0x180174378 (--$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z.c)
 *     ??$Start@$$V@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180174DE8 (--$Start@$$V@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180175FF8 (--1BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z @ 0x1801A12FC (-GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A17BC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x1802D2198 (-GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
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
  int *v8; // rdx
  int v10; // [rsp+28h] [rbp-E0h] BYREF
  signed int v11; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned int v12[2]; // [rsp+30h] [rbp-D8h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v14[320]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v15[24]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  ppv[1] = (LPVOID)-2LL;
  PersonalizeSettingsTelemetry::BackgroundColorGetValue::Start<>((PersonalizeSettingsTelemetry::BackgroundColorGetValue *)v14);
  v10 = 24;
  BackgroundColorChoices = AccentColors::GetBackgroundColorChoices(&v10, v15);
  v4 = BackgroundColorChoices;
  if ( BackgroundColorChoices >= 0 )
  {
    ppv[0] = 0LL;
    BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
    v4 = BackgroundColor;
    if ( BackgroundColor >= 0 )
    {
      BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                          (SystemSettings::Personalization::DesktopWallpaperHelper *)ppv,
                          v12);
      v4 = BackgroundColor;
      if ( BackgroundColor >= 0 )
      {
        BackgroundColor = SystemSettings::DataModel::PropValueHelper::CreateInt32(0, a2);
        v4 = BackgroundColor;
        if ( BackgroundColor >= 0 )
        {
          v7 = 0;
          v11 = 0;
          if ( v10 <= 0 )
          {
LABEL_16:
            BackgroundColor = SystemSettings::DataModel::PropValueHelper::CreateInt32(v10, a2);
            v4 = BackgroundColor;
            if ( BackgroundColor < 0 )
            {
              v6 = 1249LL;
              goto LABEL_18;
            }
            v8 = &v10;
          }
          else
          {
            while ( v15[v7] != v12[0] )
            {
              v11 = ++v7;
              if ( v7 >= v10 )
                goto LABEL_16;
            }
            BackgroundColor = SystemSettings::DataModel::PropValueHelper::CreateInt32(v7, a2);
            v4 = BackgroundColor;
            if ( BackgroundColor < 0 )
            {
              v6 = 1240LL;
              goto LABEL_18;
            }
            v8 = &v11;
          }
          PersonalizeSettingsTelemetry::ColorGetValue::ColorIndex<int &>((__int64)v14, v8);
          wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v14,
            0LL);
          v4 = 0;
          goto LABEL_21;
        }
        v6 = 1234LL;
      }
      else
      {
        v6 = 1232LL;
      }
    }
    else
    {
      v6 = 1231LL;
    }
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)BackgroundColor);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4CA,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)BackgroundColorChoices);
LABEL_22:
  PersonalizeSettingsTelemetry::BackgroundColorGetValue::~BackgroundColorGetValue((PersonalizeSettingsTelemetry::BackgroundColorGetValue *)v14);
  return v4;
}
