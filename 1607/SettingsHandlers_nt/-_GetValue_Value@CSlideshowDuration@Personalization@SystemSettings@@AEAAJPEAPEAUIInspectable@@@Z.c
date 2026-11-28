/*
 * XREFs of ?_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18019AAE8
 * Callers:
 *     ?GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801970D0 (-GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$SlideshowDurationChoiceEvent@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180195B20 (--$SlideshowDurationChoiceEvent@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Inter.c)
 *     ??$Start@$$V@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180195BF8 (--$Start@$$V@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801964A4 (--1SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowDuration::_GetValue_Value(
        SystemSettings::Personalization::CSlideshowDuration *this,
        struct IInspectable **a2)
{
  bool v3; // dl
  unsigned int v4; // eax
  _BYTE *v5; // rcx
  unsigned int v6; // ecx
  const WCHAR **v7; // rdi
  int ResourceStringValue; // eax
  unsigned int v9; // ebx
  struct IInspectable **v11[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v12[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v11[1] = (struct IInspectable **)-2LL;
  PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::Start<>((PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value *)v12);
  v3 = SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         (const WCHAR *)L"SlideshowDuration",
         (unsigned int *)v11) >= 0;
  v4 = 0;
  v5 = &unk_18032798C;
  while ( v3 )
  {
    if ( *((_DWORD *)v5 - 1) == LODWORD(v11[0]) )
      goto LABEL_8;
LABEL_6:
    ++v4;
    v5 += 16;
    if ( v4 >= 4 )
    {
      v6 = 0;
      goto LABEL_9;
    }
  }
  if ( !*v5 )
    goto LABEL_6;
LABEL_8:
  v6 = v4;
LABEL_9:
  v7 = (const WCHAR **)(&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS + 2 * (int)v6);
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                          *v7,
                          a2,
                          (struct IInspectable **)LODWORD(v11[0]));
  v9 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
  {
    PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues::SlideshowDurationChoiceEvent<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (__int64)v12,
      v7);
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v12, 0);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5DC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
      (const char *)(unsigned int)ResourceStringValue);
  }
  PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::~SlideshowDuration_GetValue_Value((PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value *)v12);
  return v9;
}
