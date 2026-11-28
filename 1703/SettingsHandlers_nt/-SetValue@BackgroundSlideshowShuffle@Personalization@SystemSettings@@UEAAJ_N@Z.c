/*
 * XREFs of ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18016FB60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$Start@U_GUID@@AEA_N@SlideshowShuffleChanged@ThemeSettingsTelemetry@@SA?AV01@$$QEAU_GUID@@AEA_N@Z @ 0x180169784 (--$Start@U_GUID@@AEA_N@SlideshowShuffleChanged@ThemeSettingsTelemetry@@SA-AV01@$$QEAU_GUID@@AEA_.c)
 *     ??1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18016AA80 (--1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180170CFC (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x1801973EC (-GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SL.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180197634 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180197B24 (-SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDE.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180197F10 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundSlideshowShuffle::SetValue(
        SystemSettings::Personalization::BackgroundSlideshowShuffle *this,
        char a2,
        struct SystemSettings::DataModel::ISettingItemTelemetry *a3)
{
  int v4; // edi
  int SlideshowOptions; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v9; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v10[2]; // [rsp+30h] [rbp-D8h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-C8h] BYREF
  struct _GUID v13; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v15[320]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v12[1] = -2LL;
  LOBYTE(v9) = a2;
  v13 = *SystemSettings::Personalization::GetPageSessionId(
           (SystemSettings::Personalization *)v14,
           (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
           a3);
  ThemeSettingsTelemetry::SlideshowShuffleChanged::Start<_GUID,bool &>(
    (ThemeSettingsTelemetry::SlideshowShuffleChanged *)v15,
    &v13,
    (char *)&v9);
  ppv = 0LL;
  v4 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  if ( v4 < 0 )
    goto LABEL_7;
  v10[0] = 0;
  SlideshowOptions = SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshowOptions(
                       (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                       (enum DESKTOP_SLIDESHOW_OPTIONS *)v12,
                       v10);
  v6 = SlideshowOptions;
  if ( SlideshowOptions >= 0 )
  {
    LODWORD(v12[0]) = a2 != 0;
    SlideshowOptions = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshowOptions(
                         &ppv,
                         a2 != 0,
                         v10[0]);
    v6 = SlideshowOptions;
    if ( SlideshowOptions < 0 )
    {
      v7 = 1190LL;
      goto LABEL_6;
    }
LABEL_7:
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v15,
      (unsigned int)v4);
    v6 = v4;
    goto LABEL_8;
  }
  v7 = 1188LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)SlideshowOptions);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ThemeSettingsTelemetry::SlideshowShuffleChanged::~SlideshowShuffleChanged((ThemeSettingsTelemetry::SlideshowShuffleChanged *)v15);
  return v6;
}
