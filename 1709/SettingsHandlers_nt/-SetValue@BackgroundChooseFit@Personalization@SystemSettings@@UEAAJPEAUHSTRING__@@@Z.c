/*
 * XREFs of ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180146220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     atexit @ 0x180015E28 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006DE00 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??$BackgroundFitTypeChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPEBG1@Z @ 0x18013FB78 (--$BackgroundFitTypeChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPE.c)
 *     ??$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180140034 (--$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSetting.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180140A24 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801414A4 (--1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180141878 (--1Completer@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x1801471D0 (-StartActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801477F0 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18015A558 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18016D534 (-GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18016D7C4 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18016E094 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::SetValue(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r15
  int v4; // eax
  int v5; // edi
  int v6; // r14d
  SystemSettings::DataModel **v7; // rsi
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  const WCHAR *v10; // rax
  int v11; // edi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v12; // r8
  int v13; // ecx
  _DWORD *v14; // rax
  int *v15; // rsi
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  BOOL fPending[2]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID Context; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h]
  _QWORD v25[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v24 = -2LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v25,
    (__int64)"BackgroundChooseFitSetValue");
  v25[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *)v25,
    StringRawBuffer);
  ppv = 0LL;
  v4 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = 0;
    v7 = (SystemSettings::DataModel **)off_1803B44F0;
    while ( 1 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v7, &string, v8);
      v5 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v16 = (unsigned int)ResourceStringById;
        v17 = 654LL;
        goto LABEL_24;
      }
      v10 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v10, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
        break;
      WindowsDeleteString(string);
      ++v6;
      if ( (__int64)++v7 >= (__int64)&`HandlersBaseTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner )
        goto LABEL_21;
    }
    InitOnceBeginInitialize(&`ThemeSettingsTelemetry::Instance'::`2'::wrapper, 0, fPending, &Context);
    if ( fPending[0] )
    {
      *(_QWORD *)&v23 = &`ThemeSettingsTelemetry::Instance'::`2'::wrapper;
      Context = &qword_1803C09D0;
      qword_1803C09D0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
      atexit(lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
      DWORD2(v23) = 0;
      wil::details::static_lazy<ThemeSettingsTelemetry>::Completer::~Completer((__int64)&v23);
    }
    if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
    {
      v11 = 0;
      fPending[0] = 3;
      if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                  (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                  (enum DESKTOP_WALLPAPER_POSITION *)fPending) >= 0 )
      {
        v13 = 0;
        v14 = &unk_180323400;
        while ( fPending[0] != *v14 )
        {
          ++v13;
          ++v14;
          v12 = (struct SystemSettings::DataModel::ISettingItemTelemetry *)L"%s%u";
          if ( (__int64)v14 >= (__int64)L"%s%u" )
            goto LABEL_17;
        }
        v11 = v13;
LABEL_17:
        v23 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                           (SystemSettings::Personalization *)&Context,
                           (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                           v12);
        ThemeSettingsTelemetry::BackgroundFitTypeChanged<_GUID,unsigned short const * &,unsigned short const * &>(
          &v23,
          (const WCHAR **)&off_1803B44F0[v6],
          (LPCWSTR *)&off_1803B44F0[v11]);
      }
    }
    v15 = (int *)((char *)&unk_180323400 + 4 * v6);
    v5 = -2147467259;
    if ( ppv )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, (unsigned int)*v15);
      if ( v5 >= 0 )
      {
        PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::FitTypeEvent<enum DESKTOP_WALLPAPER_POSITION const &>(
          (__int64)v25,
          v15);
        byte_1803BA470 = 1;
        fPending[0] = 3;
        Context = fPending;
        SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
          &SystemSettings::Personalization::g_BackgroundSingleton,
          &Context);
        WindowsDeleteString(string);
LABEL_21:
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v25,
          0LL);
        v5 = 0;
        goto LABEL_25;
      }
    }
    v16 = (unsigned int)v5;
    v17 = 676LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v16);
    WindowsDeleteString(string);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x289,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v4);
  }
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::~BackgroundChooseFitSetValue((PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *)v25);
  return (unsigned int)v5;
}
