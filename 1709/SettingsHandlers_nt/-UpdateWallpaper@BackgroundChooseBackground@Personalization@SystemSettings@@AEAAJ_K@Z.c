/*
 * XREFs of ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18014A32C
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180145F50 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180140A24 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180141398 (--1BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1801451A4 (-RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@.c)
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180145984 (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180145BB4 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?StartActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x180146F40 (-StartActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801477F0 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18016D2FC (-Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18016D7C4 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@Z @ 0x18016DC84 (-SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@.c)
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
  _QWORD v13[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  ppv[1] = (LPVOID)-2LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v13,
    (__int64)"BackgroundChooseBackgroundUpdateWallpaper");
  v13[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper *)v13,
    a2);
  if ( !*((_BYTE *)this + 248) )
    *((_BYTE *)this + 248) = (int)UpdateWallpaperTransition(0LL) >= 0;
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
