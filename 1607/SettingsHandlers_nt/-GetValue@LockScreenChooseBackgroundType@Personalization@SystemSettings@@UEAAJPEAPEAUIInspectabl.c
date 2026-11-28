/*
 * XREFs of ?GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180190B60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056C58 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$LockScreenBackgroundTypeEvent@AEAPEBG@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x18018F8FC (--$LockScreenBackgroundTypeEvent@AEAPEBG@LockScreenChooseBackgroundTypeGetValue@PersonalizeSetti.c)
 *     ??$Start@$$V@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18018FD00 (--$Start@$$V@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180190120 (--1LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801A55C0 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::GetValue(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        struct IInspectable **a2)
{
  enum LockScreenBackgroundType *v3; // rdx
  const WCHAR **v4; // rsi
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  HSTRING string; // [rsp+20h] [rbp-178h] BYREF
  int v11; // [rsp+28h] [rbp-170h] BYREF
  __int64 v12; // [rsp+30h] [rbp-168h]
  _QWORD v13[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v12 = -2LL;
  *a2 = 0LL;
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::Start<>((PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue *)v13);
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v11, v3);
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = (const WCHAR **)&off_18044A830[v11];
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v4, &string, v5);
  v7 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
    v7 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::LockScreenBackgroundTypeEvent<unsigned short const * &>(
        (__int64)v13,
        v4);
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v13,
        0);
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 132LL;
  }
  else
  {
    v8 = 131LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_7:
  WindowsDeleteString(string);
  string = 0LL;
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::~LockScreenChooseBackgroundTypeGetValue((PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue *)v13);
  return v7;
}
