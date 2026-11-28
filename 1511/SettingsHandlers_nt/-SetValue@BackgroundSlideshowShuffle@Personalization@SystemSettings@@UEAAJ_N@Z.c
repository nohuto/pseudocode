/*
 * XREFs of ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180150B40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@U_GUID@@AEA_N@SlideshowShuffleChanged@ThemeSettingsTelemetry@@SA?AV01@$$QEAU_GUID@@AEA_N@Z @ 0x18014B9A0 (--$Start@U_GUID@@AEA_N@SlideshowShuffleChanged@ThemeSettingsTelemetry@@SA-AV01@$$QEAU_GUID@@AEA_.c)
 *     ??1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18014C2A0 (--1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x180175BBC (-GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SL.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180175DCC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180176314 (-SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDE.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18017644C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::BackgroundSlideshowShuffle::SetValue(
        SystemSettings::Personalization::BackgroundSlideshowShuffle *this,
        char a2)
{
  _DWORD *Value; // rbx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v5; // r8
  unsigned int v6; // ecx
  struct _GUID *v7; // rdx
  signed int v8; // r14d
  int SlideshowOptions; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  unsigned int v12; // edx
  __int64 v13; // rsi
  __int64 v15; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v16[2]; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  BOOL v18; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD TlsValue[5]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v20[24]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v21[320]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  TlsValue[3] = -2LL;
  LOBYTE(v15) = a2;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v16[0] = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v16[0] = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[4] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Eu,
        &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Eu,
        &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
        &asc_180314900[479LL - v6],
        this);
  }
  if ( this )
    v7 = (struct _GUID *)((char *)this + 16);
  else
    v7 = 0LL;
  *(struct _GUID *)&TlsValue[1] = *SystemSettings::Personalization::GetPageSessionId(
                                     (SystemSettings::Personalization *)v20,
                                     v7,
                                     v5);
  ThemeSettingsTelemetry::SlideshowShuffleChanged::Start<_GUID,bool &>(
    (ThemeSettingsTelemetry::SlideshowShuffleChanged *)v21,
    (struct _GUID *)&TlsValue[1],
    (char *)&v15);
  ppv = 0LL;
  v8 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  if ( v8 >= 0 )
  {
    v16[1] = 0;
    SlideshowOptions = SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshowOptions(
                         (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                         (enum DESKTOP_SLIDESHOW_OPTIONS *)&v18,
                         &v16[1]);
    v10 = SlideshowOptions;
    if ( SlideshowOptions < 0 )
    {
      v11 = 1117LL;
LABEL_18:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
        (const char *)(unsigned int)SlideshowOptions);
      goto LABEL_26;
    }
    v18 = a2 != 0;
    SlideshowOptions = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshowOptions(
                         &ppv,
                         a2 != 0,
                         v16[1]);
    v10 = SlideshowOptions;
    if ( SlideshowOptions < 0 )
    {
      v11 = 1119LL;
      goto LABEL_18;
    }
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v21, v8);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Fu,
      &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
      &asc_180314900[v13],
      this,
      v8,
      v15,
      *(_QWORD *)v16,
      ppv);
  }
  v10 = v8;
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ThemeSettingsTelemetry::SlideshowShuffleChanged::~SlideshowShuffleChanged((ThemeSettingsTelemetry::SlideshowShuffleChanged *)v21);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(v16);
  return v10;
}
