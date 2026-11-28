/*
 * XREFs of ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801468B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180140B5C (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801418E4 (--1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAAXU_GUID@@_N@Z @ 0x1801476E0 (-StartActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAAXU_GUID@@_N@Z.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180147A40 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x18016D57C (-GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SL.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18016D7C4 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18016DCA8 (-SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDE.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18016E094 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundSlideshowShuffle::SetValue(
        SystemSettings::Personalization::BackgroundSlideshowShuffle *this,
        bool a2,
        struct SystemSettings::DataModel::ISettingItemTelemetry *a3)
{
  struct _GUID v4; // xmm6
  int v5; // edi
  int SlideshowOptions; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int v10[2]; // [rsp+28h] [rbp-E0h] BYREF
  LPVOID ppv; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct _GUID v13; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v14[16]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v15[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v12[1] = -2LL;
  v4 = *SystemSettings::Personalization::GetPageSessionId(
          (SystemSettings::Personalization *)v14,
          (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
          a3);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v15,
    (__int64)"SlideshowShuffleChanged");
  v15[0] = &ThemeSettingsTelemetry::SlideshowShuffleChanged::`vftable';
  v13 = v4;
  ThemeSettingsTelemetry::SlideshowShuffleChanged::StartActivity(
    (ThemeSettingsTelemetry::SlideshowShuffleChanged *)v15,
    &v13,
    a2);
  ppv = 0LL;
  v5 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  if ( v5 < 0 )
    goto LABEL_7;
  v10[0] = 0;
  SlideshowOptions = SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshowOptions(
                       (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                       (enum DESKTOP_SLIDESHOW_OPTIONS *)v12,
                       v10);
  v7 = SlideshowOptions;
  if ( SlideshowOptions >= 0 )
  {
    LODWORD(v12[0]) = a2;
    SlideshowOptions = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshowOptions(&ppv, a2, v10[0]);
    v7 = SlideshowOptions;
    if ( SlideshowOptions < 0 )
    {
      v8 = 1190LL;
      goto LABEL_6;
    }
LABEL_7:
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v15,
      (unsigned int)v5);
    v7 = v5;
    goto LABEL_8;
  }
  v8 = 1188LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)SlideshowOptions);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ThemeSettingsTelemetry::SlideshowShuffleChanged::~SlideshowShuffleChanged((ThemeSettingsTelemetry::SlideshowShuffleChanged *)v15);
  return v7;
}
