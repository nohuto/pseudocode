/*
 * XREFs of ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180146550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$TimeMillisecondsEvent@AEBI@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBI@Z @ 0x1801408A4 (--$TimeMillisecondsEvent@AEBI@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEA.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180140A24 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180141694 (--1BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x1801475F0 (-StartActivity@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801477F0 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x18016D57C (-GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SL.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18016D7C4 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18016DCA8 (-SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::SetValue(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r15
  int v3; // eax
  unsigned int v4; // edi
  int v5; // r14d
  SystemSettings::DataModel **v6; // rsi
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  const WCHAR *v9; // rax
  __int64 v10; // rdx
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v14[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h]
  _QWORD v16[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v15 = -2LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v16,
    (__int64)"BackgroundCycleSlideshowSetValue");
  v16[0] = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue *)v16,
    StringRawBuffer);
  ppv = 0LL;
  v3 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = 0;
    v6 = (SystemSettings::DataModel **)off_1803B44C0;
    while ( 1 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v6, &string, v7);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v10 = 938LL;
        goto LABEL_15;
      }
      v9 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v9, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
        break;
      WindowsDeleteString(string);
      ++v5;
      if ( (__int64)++v6 >= (__int64)off_1803B44F0 )
        goto LABEL_13;
    }
    v14[0] = 0;
    ResourceStringById = SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshowOptions(
                           (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                           (enum DESKTOP_SLIDESHOW_OPTIONS *)&v14[1],
                           v14);
    v4 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshowOptions(
                             &ppv,
                             v14[1],
                             dword_1803233C8[v5]);
      v4 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::TimeMillisecondsEvent<unsigned int const &>(
          (__int64)v16,
          (int *)&dword_1803233C8[v5]);
        WindowsDeleteString(string);
LABEL_13:
        byte_1803BA470 = 1;
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v16,
          0LL);
        v4 = 0;
        goto LABEL_16;
      }
      v10 = 946LL;
    }
    else
    {
      v10 = 945LL;
    }
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(string);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3A5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v3);
  }
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::~BackgroundCycleSlideshowSetValue((PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue *)v16);
  return v4;
}
