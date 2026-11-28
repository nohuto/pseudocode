/*
 * XREFs of ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x1801735B4
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18016F1F0 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$Start@H@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x180169744 (--$Start@H@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@SA-AV01@$$QEA.c)
 *     ??1BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18016A52C (--1BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18016E42C (-RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@.c)
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18016EC04 (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18016EE4C (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180170AAC (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18019716C (-Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180197634 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@Z @ 0x180197B00 (-SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        __int64 a2)
{
  SystemSettings::Personalization::BackgroundChooseBackground *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  SystemSettings::Personalization::BackgroundChooseBackground *v10; // rcx
  LPVOID ppv[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v13[320]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  ppv[1] = (LPVOID)-2LL;
  LODWORD(ppv[0]) = a2;
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::Start<int>(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper *)v13,
    (unsigned int *)ppv);
  if ( !*((_BYTE *)this + 232) )
  {
    LOBYTE(v4) = (int)UpdateWallpaperTransition(0LL) >= 0;
    *((_BYTE *)this + 232) = (_BYTE)v4;
  }
  if ( a2 )
  {
    if ( a2 == 2 )
    {
      v5 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v4);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 484LL;
        goto LABEL_21;
      }
      v5 = SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(v10);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 486LL;
        goto LABEL_21;
      }
    }
    else if ( a2 == 1 )
    {
      v5 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v4);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 490LL;
        goto LABEL_21;
      }
      ppv[0] = 0LL;
      v8 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
      v6 = v8;
      if ( v8 < 0 )
      {
        v9 = 493LL;
        goto LABEL_28;
      }
      v8 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
             (SystemSettings::Personalization::DesktopWallpaperHelper *)ppv,
             0);
      v6 = v8;
      if ( v8 < 0 )
      {
        v9 = 494LL;
        goto LABEL_28;
      }
      v8 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
             (SystemSettings::Personalization::DesktopWallpaperHelper *)ppv,
             0LL);
      v6 = v8;
      if ( v8 < 0 )
      {
        v9 = 495LL;
        goto LABEL_28;
      }
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    }
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v13,
      0);
    v6 = 0;
    goto LABEL_31;
  }
  v5 = SystemSettings::Personalization::BackgroundChooseBackground::RestoreCurrentWallpaperFromRegistry(v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppv[0] = 0LL;
    v8 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 478LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      goto LABEL_31;
    }
    v8 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
           (SystemSettings::Personalization::DesktopWallpaperHelper *)ppv,
           1);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 479LL;
      goto LABEL_28;
    }
    v8 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
           (SystemSettings::Personalization::DesktopWallpaperHelper *)ppv,
           0LL);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 480LL;
      goto LABEL_28;
    }
    goto LABEL_29;
  }
  v7 = 475LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v5);
LABEL_31:
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::~BackgroundChooseBackgroundUpdateWallpaper((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper *)v13);
  return v6;
}
