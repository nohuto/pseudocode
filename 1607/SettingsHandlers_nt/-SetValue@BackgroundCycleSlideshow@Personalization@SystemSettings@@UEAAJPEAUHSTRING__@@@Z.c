/*
 * XREFs of ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18017BE60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ??$Start@AEAPEBG@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180174F9C (--$Start@AEAPEBG@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPEBG@.c)
 *     ??$TimeMillisecondsEvent@AEBI@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBI@Z @ 0x180175238 (--$TimeMillisecondsEvent@AEBI@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEA.c)
 *     ??1BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180176100 (--1BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x1801A157C (-GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SL.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A17BC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1801A1CD0 (-SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDE.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::SetValue(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        HSTRING string)
{
  char v2; // bl
  WCHAR *StringRawBuffer; // r13
  __int64 *Value; // rsi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  int v9; // r12d
  const WCHAR **v10; // r15
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  HSTRING v13; // rbx
  const WCHAR *v14; // rax
  __int64 v15; // rdx
  int *v16; // r15
  unsigned int v17; // edx
  __int64 v18; // r14
  __int64 v20; // [rsp+30h] [rbp-D8h]
  HSTRING stringa; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v25; // [rsp+54h] [rbp-B4h] BYREF
  __int64 TlsValue; // [rsp+58h] [rbp-B0h] BYREF
  SystemSettings::Personalization::BackgroundCycleSlideshow *v27; // [rsp+60h] [rbp-A8h]
  __int64 v28; // [rsp+68h] [rbp-A0h]
  __int64 *v29; // [rsp+70h] [rbp-98h]
  _BYTE v30[320]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v28 = -2LL;
  v2 = (char)this;
  v27 = this;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  stringa = (HSTRING)StringRawBuffer;
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::Start<unsigned short const * &>(
    (PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue *)v30,
    (const unsigned __int16 **)&stringa);
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v22) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v22) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v29 = Value;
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
      &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
      &asc_1803A7480[v6],
      v2,
      (const HSTRING__ *)StringRawBuffer);
  }
  ppv = 0LL;
  v7 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x369,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_32;
  }
  v9 = 0;
  v10 = (const WCHAR **)off_18044A730;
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
      v15 = 878LL;
      goto LABEL_31;
    }
    v14 = WindowsGetStringRawBuffer(stringa, 0LL);
    if ( CompareStringOrdinal(v14, -1, StringRawBuffer, -1, 1) == 2 )
      break;
    WindowsDeleteString(v13);
    stringa = 0LL;
    ++v9;
    if ( (__int64)++v10 >= (__int64)off_18044A760 )
      goto LABEL_23;
  }
  v24 = 0;
  ResourceStringById = SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshowOptions(
                         (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                         (enum DESKTOP_SLIDESHOW_OPTIONS *)&v25,
                         &v24);
  v8 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v15 = 885LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(v13);
    stringa = 0LL;
    goto LABEL_32;
  }
  v16 = (int *)((char *)&unk_1803A7688 + 4 * v9);
  ResourceStringById = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshowOptions(
                         &ppv,
                         v25,
                         (unsigned int)*v16);
  v8 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v15 = 886LL;
    goto LABEL_31;
  }
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::TimeMillisecondsEvent<unsigned int const &>(
    (__int64)v30,
    v16);
  WindowsDeleteString(v13);
  stringa = 0LL;
LABEL_23:
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v30, 0LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *(_DWORD *)Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(v20) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
      &asc_1803A7480[v18],
      v27,
      v20,
      stringa,
      v22,
      ppv);
  }
  v8 = 0;
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v22);
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::~BackgroundCycleSlideshowSetValue((PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue *)v30);
  return v8;
}
