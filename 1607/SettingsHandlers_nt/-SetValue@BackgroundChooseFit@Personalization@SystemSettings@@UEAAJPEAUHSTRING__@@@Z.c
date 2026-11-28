/*
 * XREFs of ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18017BA30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??$BackgroundFitTypeChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPEBG1@Z @ 0x1801740A8 (--$BackgroundFitTypeChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPE.c)
 *     ??$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180174560 (--$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSetting.c)
 *     ??$Start@AEAPEBG@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180174F54 (--$Start@AEAPEBG@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPEBG@Z.c)
 *     ??1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180175FCC (--1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x1801793D4 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1801A1524 (-GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A17BC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801A200C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::SetValue(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        HSTRING string)
{
  char v2; // bl
  WCHAR *StringRawBuffer; // r12
  _DWORD *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // esi
  int v9; // r13d
  const WCHAR **v10; // r14
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  HSTRING v13; // rbx
  const WCHAR *v14; // rax
  LPVOID v15; // r12
  wil::TraceLoggingProvider *v16; // rax
  int v17; // esi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v18; // r8
  int v19; // ecx
  _DWORD *v20; // rax
  struct _GUID *v21; // rdx
  int *v22; // r14
  unsigned int v23; // edx
  __int64 v24; // r15
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v28; // [rsp+30h] [rbp-D8h]
  __int64 v29; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING stringa; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID ppv_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD TlsValue[3]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v35[24]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v36[320]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  TlsValue[1] = -2LL;
  v2 = (char)this;
  ppv_8[0] = this;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  stringa = (HSTRING)StringRawBuffer;
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::Start<unsigned short const * &>(
    (PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *)v36,
    (const unsigned __int16 **)&stringa);
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v31) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v31) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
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
      (void *)0x2BF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_43;
  }
  v9 = 0;
  v10 = (const WCHAR **)off_18044A760;
  do
  {
    stringa = 0LL;
    WindowsDeleteString(0LL);
    stringa = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v10, &stringa, v11);
    v8 = ResourceStringById;
    v13 = stringa;
    if ( ResourceStringById < 0 )
    {
      v25 = (unsigned int)ResourceStringById;
      v26 = 708LL;
      goto LABEL_42;
    }
    v14 = WindowsGetStringRawBuffer(stringa, 0LL);
    if ( CompareStringOrdinal(v14, -1, StringRawBuffer, -1, 1) == 2 )
    {
      v16 = ThemeSettingsTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v16)
        && (v17 = 0,
            LODWORD(v29) = 3,
            (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                   (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                   (enum DESKTOP_WALLPAPER_POSITION *)&v29) >= 0) )
      {
        v19 = 0;
        v20 = &unk_1803A76A0;
        while ( (_DWORD)v29 != *v20 )
        {
          ++v19;
          ++v20;
          v18 = (struct SystemSettings::DataModel::ISettingItemTelemetry *)&SubGroupOfPowerSettingsGuid;
          if ( (__int64)v20 >= (__int64)&SubGroupOfPowerSettingsGuid )
            goto LABEL_25;
        }
        v17 = v19;
LABEL_25:
        v15 = ppv_8[0];
        if ( ppv_8[0] )
          v21 = (struct _GUID *)((char *)ppv_8[0] + 16);
        else
          v21 = 0LL;
        *(struct _GUID *)ppv_8 = *SystemSettings::Personalization::GetPageSessionId(
                                    (SystemSettings::Personalization *)v35,
                                    v21,
                                    v18);
        ThemeSettingsTelemetry::BackgroundFitTypeChanged<_GUID,unsigned short const * &,unsigned short const * &>(
          (__int128 *)ppv_8,
          (const WCHAR **)&off_18044A760[v9],
          (LPCWSTR *)&off_18044A760[v17]);
      }
      else
      {
        v15 = ppv_8[0];
      }
      v22 = (int *)((char *)&unk_1803A76A0 + 4 * v9);
      v8 = -2147467259;
      if ( ppv )
      {
        v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, (unsigned int)*v22);
        if ( v8 >= 0 )
        {
          PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::FitTypeEvent<enum DESKTOP_WALLPAPER_POSITION const &>(
            (__int64)v36,
            v22);
          LODWORD(v29) = 2;
          ppv_8[0] = &v29;
          SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
            (__int64)&SystemSettings::Personalization::g_BackgroundSingleton,
            (unsigned int **)ppv_8);
          WindowsDeleteString(v13);
          stringa = 0LL;
          goto LABEL_33;
        }
      }
      v25 = (unsigned int)v8;
      v26 = 730LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)v25);
      WindowsDeleteString(v13);
      stringa = 0LL;
      goto LABEL_43;
    }
    WindowsDeleteString(v13);
    stringa = 0LL;
    ++v9;
    ++v10;
  }
  while ( (__int64)v10 < (__int64)off_18044A790 );
  v15 = ppv_8[0];
LABEL_33:
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v36, 0LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v23 = 5 * *Value;
    if ( v23 > 0x1E1 )
      v24 = 0LL;
    else
      v24 = 479LL - v23;
    LODWORD(v28) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
      &asc_1803A7480[v24],
      v15,
      v28);
  }
  v8 = 0;
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v31);
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::~BackgroundChooseFitSetValue((PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *)v36);
  return (unsigned int)v8;
}
