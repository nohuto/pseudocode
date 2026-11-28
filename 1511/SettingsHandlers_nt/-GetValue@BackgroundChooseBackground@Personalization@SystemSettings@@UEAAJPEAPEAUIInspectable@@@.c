/*
 * XREFs of ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18014DAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021430 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x18014AE0C (--$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@.c)
 *     ??$Start@$$$V@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18014B780 (--$Start@$$$V@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014BED4 (--1BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?UpdateRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJK@Z @ 0x180154DF0 (-UpdateRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJK@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180175920 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801759C0 (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::GetValue(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        struct IInspectable **a2)
{
  enum BackgroundType *v4; // rdx
  _DWORD *Value; // rbx
  unsigned int v6; // ecx
  enum BackgroundType *v7; // rdx
  __int64 v8; // rdi
  int updated; // eax
  HSTRING *v10; // r8
  int ResourceStringById; // eax
  unsigned int v12; // edi
  __int64 v13; // rdx
  unsigned int v14; // ecx
  __int64 v15; // rsi
  int v17; // [rsp+30h] [rbp-D8h]
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v19; // [rsp+40h] [rbp-C8h] BYREF
  signed int v20; // [rsp+44h] [rbp-C4h] BYREF
  _QWORD TlsValue[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v22[320]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  TlsValue[2] = -2LL;
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::Start<>(
    (struct wil::details::IFailureCallback *)v22,
    (char)a2);
  Value = TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[1] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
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
        0xAu,
        &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
        &asc_180314900[479LL - v6],
        this);
  }
  *a2 = 0LL;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&string, v4);
  SystemSettings::Personalization::GetCurrentBackgroundTypeValidated((SystemSettings::Personalization *)&v20, v7);
  v8 = v20;
  if ( (_DWORD)string != v20 )
  {
    updated = SystemSettings::Personalization::BackgroundChooseBackground::UpdateRegistry(this, v20);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        240LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
        (const char *)(unsigned int)updated);
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)off_18039ED80[v8],
                         &string,
                         v10);
  v12 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v13 = 244LL;
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    goto LABEL_25;
  }
  ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
  v12 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v13 = 245LL;
    goto LABEL_17;
  }
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::BackgroundTypeEvent<unsigned short const * &>((__int64)v22);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v22, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    v17 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
      &asc_180314900[v15],
      this,
      v17);
  }
  v12 = 0;
LABEL_25:
  WindowsDeleteString(string);
  string = 0LL;
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::~BackgroundChooseBackgroundGetValue((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue *)v22);
  return v12;
}
