/*
 * XREFs of ?_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18018E5E8
 * Callers:
 *     ?GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018AD60 (-GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180170AAC (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$SlideshowDurationChoiceEvent@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180189994 (--$SlideshowDurationChoiceEvent@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Inter.c)
 *     ??$Start@$$V@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180189A64 (--$Start@$$V@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18018A454 (--1SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowDuration::_GetValue_Value(
        SystemSettings::Personalization::CSlideshowDuration *this,
        struct IInspectable **a2)
{
  _BOOL8 v3; // r8
  int v4; // edx
  unsigned int v5; // eax
  _BYTE *v6; // rcx
  int v7; // eax
  SystemSettings::DataModel **v8; // rdi
  int ResourceStringValue; // eax
  unsigned int v10; // ebx
  unsigned int v12; // [rsp+20h] [rbp-168h] BYREF
  __int64 v13; // [rsp+28h] [rbp-160h]
  _BYTE v14[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v13 = -2LL;
  PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::Start<>((PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value *)v14);
  v3 = SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         (const WCHAR *)L"SlideshowDuration",
         &v12) >= 0;
  v4 = -1;
  v5 = 0;
  v6 = &unk_1802D5CFC;
  while ( v3 )
  {
    if ( *((_DWORD *)v6 - 1) == v12 )
      goto LABEL_8;
LABEL_6:
    ++v5;
    v6 += 16;
    if ( v5 >= 4 )
      goto LABEL_9;
  }
  if ( !*v6 )
    goto LABEL_6;
LABEL_8:
  v4 = v5;
LABEL_9:
  v7 = 0;
  if ( v4 != -1 )
    v7 = v4;
  v8 = (SystemSettings::DataModel **)(&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS + 2 * v7);
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(*v8, a2, (struct IInspectable **)v3);
  v10 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
  {
    PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues::SlideshowDurationChoiceEvent<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (__int64)v14,
      (LPCWSTR *)v8);
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v14,
      0);
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5DB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
      (const char *)(unsigned int)ResourceStringValue);
  }
  PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::~SlideshowDuration_GetValue_Value((PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value *)v14);
  return v10;
}
