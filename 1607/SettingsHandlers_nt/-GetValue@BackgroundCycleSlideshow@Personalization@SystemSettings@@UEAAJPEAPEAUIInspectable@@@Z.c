/*
 * XREFs of ?GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180178460
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056C58 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$Start@$$V@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180174E90 (--$Start@$$V@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??$TimeTypeEvent@AEAPEBG@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x1801752E0 (--$TimeTypeEvent@AEAPEBG@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAAXAEA.c)
 *     ??1BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801760A8 (--1BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x1801A157C (-GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SL.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A17BC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::GetValue(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        struct IInspectable **a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  int SlideshowOptions; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // edx
  int *v10; // r9
  int v11; // eax
  int v12; // ebx
  const WCHAR **v13; // r14
  HSTRING *v14; // r8
  int ResourceStringById; // eax
  __int64 v16; // rdx
  unsigned int v17; // ecx
  __int64 v18; // rsi
  int v20; // [rsp+30h] [rbp-D8h]
  unsigned int v21[2]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  int TlsValue; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v25[4]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v26[320]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v25[1] = -2LL;
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::Start<>((PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue *)v26);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21[1] = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21[1] = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
        &asc_1803A7480[479LL - v5],
        this);
  }
  *a2 = 0LL;
  ppv = 0LL;
  SlideshowOptions = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v7 = SlideshowOptions;
  if ( SlideshowOptions < 0 )
  {
    v8 = 823LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)SlideshowOptions);
    goto LABEL_33;
  }
  v21[0] = 0;
  SlideshowOptions = SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshowOptions(
                       (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                       (enum DESKTOP_SLIDESHOW_OPTIONS *)v25,
                       v21);
  v7 = SlideshowOptions;
  if ( SlideshowOptions < 0 )
  {
    v8 = 827LL;
    goto LABEL_14;
  }
  v9 = 0;
  v10 = (int *)&unk_1803A7688;
  do
  {
    v11 = *v10++;
    v12 = v9;
    if ( v21[0] - v11 >= *v10 - v21[0] )
      v12 = v9 + 1;
    if ( v21[0] <= *v10 )
      break;
    ++v9;
  }
  while ( v9 < 5 );
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v13 = (const WCHAR **)&off_18044A730[v12];
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v13, &string, v14);
  v7 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
    v7 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::TimeTypeEvent<unsigned short const * &>(
        (__int64)v26,
        v13);
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v26,
        0LL);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v17 = 5 * *Value;
        if ( v17 > 0x1E1 )
          v18 = 0LL;
        else
          v18 = 479LL - v17;
        v20 = 0;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x25u,
          &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
          &asc_1803A7480[v18],
          this,
          v20);
      }
      v7 = 0;
      goto LABEL_32;
    }
    v16 = 855LL;
  }
  else
  {
    v16 = 854LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_32:
  WindowsDeleteString(string);
  string = 0LL;
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21[1]);
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::~BackgroundCycleSlideshowGetValue((PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue *)v26);
  return v7;
}
