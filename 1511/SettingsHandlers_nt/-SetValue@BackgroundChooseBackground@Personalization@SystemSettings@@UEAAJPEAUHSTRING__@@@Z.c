/*
 * XREFs of ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18014FD30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     _TlgCreateWsz @ 0x180063B78 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C3C7C (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z @ 0x18014AD60 (--$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z.c)
 *     ??$Start@AEAPEBG@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x18014B8A0 (--$Start@AEAPEBG@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPEB.c)
 *     ??1BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014BF58 (--1BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x18014EFE4 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?UpdateRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJK@Z @ 0x180154DF0 (-UpdateRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJK@Z.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18015506C (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180175920 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SetValue(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        HSTRING string)
{
  wchar_t *StringRawBuffer; // r13
  __int64 *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned __int64 v7; // r14
  unsigned __int64 i; // r12
  HSTRING *v9; // r8
  int ResourceStringById; // eax
  int v11; // edi
  const WCHAR *v12; // rax
  wil::TraceLoggingProvider *v13; // rax
  enum BackgroundType *v14; // rdx
  TraceLoggingHProvider v15; // r10
  int updated; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  unsigned int v19; // edx
  __int64 v20; // rsi
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  HSTRING stringa; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v24; // [rsp+40h] [rbp-C8h] BYREF
  __int64 TlsValue; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v26[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v27[48]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+98h] [rbp-70h]
  _BYTE v29[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v30[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v26[2] = -2LL;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
  stringa = (HSTRING)StringRawBuffer;
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::Start<unsigned short const * &>(
    (struct wil::details::IFailureCallback *)v27,
    (const unsigned __int16 **)&stringa);
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26[1] = Value;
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
      0xCu,
      &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
      &asc_180314900[v6],
      (char)this,
      StringRawBuffer);
  }
  v7 = 0LL;
  for ( i = 0LL; i < 3; ++i )
  {
    stringa = 0LL;
    WindowsDeleteString(0LL);
    stringa = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)off_18039ED80[i],
                           &stringa,
                           v9);
    v11 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        265LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(stringa);
      stringa = 0LL;
      goto LABEL_35;
    }
    v12 = WindowsGetStringRawBuffer(stringa, 0LL);
    if ( CompareStringOrdinal(v12, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
      v7 = i;
    WindowsDeleteString(stringa);
    stringa = 0LL;
  }
  v13 = ThemeSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v13) )
  {
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
      (SystemSettings::Personalization *)&stringa,
      v14);
    if ( (unsigned int)stringa <= 2 )
      ThemeSettingsTelemetry::BackgroundTypeChanged<unsigned short const * &,unsigned short const * &>(
        (LPCWSTR *)&off_18039ED80[v7],
        (LPCWSTR *)&_ImageBase + (int)stringa + 474544);
  }
  if ( **(_DWORD **)(v28 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v28 + 40), 0x200000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, (LPCWSTR)off_18039ED80[v7]);
    TlgWrite(v15, &unk_1802BA2BD, (LPCGUID)(v28 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v29);
  }
  updated = SystemSettings::Personalization::BackgroundChooseBackground::UpdateRegistry(this, v7);
  v11 = updated;
  if ( updated < 0 )
  {
    v17 = (unsigned int)updated;
    v18 = 285LL;
LABEL_26:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)v17);
    goto LABEL_35;
  }
  v11 = SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(this, v7);
  LODWORD(stringa) = 0;
  v26[0] = &stringa;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
    &SystemSettings::Personalization::g_BackgroundSingleton,
    v26);
  if ( v11 < 0 )
  {
    v17 = (unsigned int)v11;
    v18 = 291LL;
    goto LABEL_26;
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v27, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v19 = 5 * *(_DWORD *)Value;
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    LODWORD(pData) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
      &asc_180314900[v20],
      this,
      pData);
  }
  v11 = 0;
LABEL_35:
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::~BackgroundChooseBackgroundSetValue((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *)v27);
  return (unsigned int)v11;
}
