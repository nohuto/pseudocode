/*
 * XREFs of ?GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018AD60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180170AAC (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$Start@AEAPEBG@SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180189A94 (--$Start@AEAPEBG@SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPEBG@Z.c)
 *     ??1SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18018A3DC (--1SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?_GetValue_PossibleValues@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18018E044 (-_GetValue_PossibleValues@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspec.c)
 *     ?_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18018E5E8 (-_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowDuration::GetValue(
        SystemSettings::Personalization::CSlideshowDuration *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  SystemSettings::Personalization::CSlideshowDuration *v7; // rcx
  const unsigned __int16 *v8; // r8
  int Value_Value; // eax
  int v10; // ebx
  int v12[2]; // [rsp+20h] [rbp-178h] BYREF
  _BYTE v13[320]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  *(_QWORD *)v12 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  PersonalizeSettingsTelemetry::SlideshowDurationGetValue::Start<unsigned short const * &>(
    (PersonalizeSettingsTelemetry::SlideshowDurationGetValue *)v13,
    (const unsigned __int16 **)v12);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v6) )
  {
    Value_Value = SystemSettings::Personalization::CSlideshowDuration::_GetValue_Value(v7, a3);
LABEL_5:
    v10 = Value_Value;
    goto LABEL_7;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v8) )
  {
    Value_Value = SystemSettings::Personalization::CSlideshowDuration::_GetValue_PossibleValues(this, a3);
    goto LABEL_5;
  }
  v10 = -2147024809;
LABEL_7:
  if ( v10 >= 0 )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v13,
      0);
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x576,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
      (const char *)(unsigned int)v10);
  }
  PersonalizeSettingsTelemetry::SlideshowDurationGetValue::~SlideshowDurationGetValue((PersonalizeSettingsTelemetry::SlideshowDurationGetValue *)v13);
  return (unsigned int)v10;
}
