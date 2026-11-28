/*
 * XREFs of ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180177E70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056C58 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x1801742D8 (--$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@.c)
 *     ??$Start@$$V@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180174D08 (--$Start@$$V@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180175E40 (--1BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?UpdateRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJK@Z @ 0x180180EC0 (-UpdateRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJK@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801A1328 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801A13C8 (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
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
  const WCHAR **v10; // r12
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // rsi
  int v18; // [rsp+30h] [rbp-D8h]
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v20; // [rsp+40h] [rbp-C8h] BYREF
  signed int v21; // [rsp+44h] [rbp-C4h] BYREF
  _QWORD TlsValue[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v23[320]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  TlsValue[1] = -2LL;
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::Start<>((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue *)v23);
  Value = TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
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
        0xAu,
        &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
        &asc_1803A7480[479LL - v6],
        this);
  }
  *a2 = 0LL;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&string, v4);
  SystemSettings::Personalization::GetCurrentBackgroundTypeValidated((SystemSettings::Personalization *)&v21, v7);
  v8 = v21;
  if ( (_DWORD)string != v21 )
  {
    updated = SystemSettings::Personalization::BackgroundChooseBackground::UpdateRegistry(this, v21);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)updated);
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v10 = (const WCHAR **)&off_18044A790[v8];
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v10, &string, v11);
  v13 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v14 = 252LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    goto LABEL_25;
  }
  ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
  v13 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v14 = 253LL;
    goto LABEL_17;
  }
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::BackgroundTypeEvent<unsigned short const * &>(
    (__int64)v23,
    v10);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v23, 0LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    v18 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
      &asc_1803A7480[v16],
      this,
      v18);
  }
  v13 = 0;
LABEL_25:
  WindowsDeleteString(string);
  string = 0LL;
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::~BackgroundChooseBackgroundGetValue((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue *)v23);
  return v13;
}
