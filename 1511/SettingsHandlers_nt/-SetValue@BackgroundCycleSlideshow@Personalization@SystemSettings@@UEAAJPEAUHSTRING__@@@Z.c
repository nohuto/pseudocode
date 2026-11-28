/*
 * XREFs of ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180150540
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@AEAPEBG@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x18014B8E0 (--$Start@AEAPEBG@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPEBG@.c)
 *     ??$TimeMillisecondsEvent@AEBI@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBI@Z @ 0x18014BA0C (--$TimeMillisecondsEvent@AEBI@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEA.c)
 *     ??1BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014C194 (--1BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x180175BBC (-GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SL.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180175DCC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180176314 (-SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDE.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::SetValue(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        HSTRING string)
{
  char v2; // bl
  wchar_t *StringRawBuffer; // r13
  __int64 *Value; // rsi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  int v9; // r12d
  SystemSettings::DataModel **v10; // r15
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  HSTRING v13; // rbx
  const WCHAR *v14; // rax
  __int64 v15; // rdx
  unsigned int v16; // edx
  __int64 v17; // r14
  __int64 v19; // [rsp+30h] [rbp-D8h]
  HSTRING stringa; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v24; // [rsp+54h] [rbp-B4h] BYREF
  __int64 TlsValue; // [rsp+58h] [rbp-B0h] BYREF
  SystemSettings::Personalization::BackgroundCycleSlideshow *v26; // [rsp+60h] [rbp-A8h]
  __int64 *v27; // [rsp+68h] [rbp-A0h]
  __int64 v28; // [rsp+70h] [rbp-98h]
  _BYTE v29[320]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v28 = -2LL;
  v2 = (char)this;
  v26 = this;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
  stringa = (HSTRING)StringRawBuffer;
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::Start<unsigned short const * &>(
    (struct wil::details::IFailureCallback *)v29,
    (const unsigned __int16 **)&stringa);
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v21) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v21) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v27 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x26u,
      &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
      &asc_180314900[v6],
      v2,
      StringRawBuffer);
  }
  ppv = 0LL;
  v7 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      859LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_32;
  }
  v9 = 0;
  v10 = (SystemSettings::DataModel **)off_18039ED50;
  while ( 1 )
  {
    stringa = 0LL;
    WindowsDeleteString(0LL);
    stringa = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v10, &stringa, v11);
    v8 = ResourceStringById;
    v13 = stringa;
    if ( ResourceStringById < 0 )
    {
      v15 = 864LL;
      goto LABEL_31;
    }
    v14 = WindowsGetStringRawBuffer(stringa, 0LL);
    if ( CompareStringOrdinal(v14, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
      break;
    WindowsDeleteString(v13);
    stringa = 0LL;
    ++v9;
    if ( (__int64)++v10 >= (__int64)off_18039ED80 )
      goto LABEL_23;
  }
  v24 = 0;
  ResourceStringById = SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshowOptions(
                         (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                         (enum DESKTOP_SLIDESHOW_OPTIONS *)&v23,
                         &v24);
  v8 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v15 = 871LL;
LABEL_31:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(v13);
    stringa = 0LL;
    goto LABEL_32;
  }
  ResourceStringById = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshowOptions(
                         &ppv,
                         v23,
                         dword_180314B28[v9]);
  v8 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v15 = 872LL;
    goto LABEL_31;
  }
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::TimeMillisecondsEvent<unsigned int const &>((__int64)v29);
  WindowsDeleteString(v13);
  stringa = 0LL;
LABEL_23:
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v29, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *(_DWORD *)Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(v19) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
      &asc_180314900[v17],
      v26,
      v19,
      stringa,
      v21,
      ppv);
  }
  v8 = 0;
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v21);
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::~BackgroundCycleSlideshowSetValue((PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue *)v29);
  return v8;
}
