/*
 * XREFs of ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018ABD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180170AAC (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$LockScreenSlideshowFeedListApplicable@U_GUID@@_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N@Z @ 0x180188FBC (--$LockScreenSlideshowFeedListApplicable@U_GUID@@_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QE.c)
 *     ??$Start@AEAPEBG@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180189B14 (--$Start@AEAPEBG@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPE.c)
 *     ??1SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18018A47C (--1SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18018DA00 (-_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspe.c)
 *     ?_GetValue_FolderPicker@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18018DAB8 (-_GetValue_FolderPicker@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIIns.c)
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18018DBEC (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180197F10 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::GetNamedValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int Value_PossibleFeedValues; // eax
  int v9; // ebx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v10; // r8
  const unsigned __int16 *v11; // r8
  SystemSettings::Personalization::CSlideshowSourceManager *v12; // rcx
  char v14[8]; // [rsp+20h] [rbp-198h] BYREF
  __int128 v15; // [rsp+28h] [rbp-190h] BYREF
  __int64 v16; // [rsp+38h] [rbp-180h]
  _BYTE v17[16]; // [rsp+40h] [rbp-178h] BYREF
  _BYTE v18[320]; // [rsp+50h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v16 = -2LL;
  *(_QWORD *)&v15 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::Start<unsigned short const * &>(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue *)v18,
    (const unsigned __int16 **)&v15);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364220, v6) )
  {
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_PossibleFeedValues(
                                 this,
                                 a3);
LABEL_3:
    v9 = Value_PossibleFeedValues;
    goto LABEL_11;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364078, v7) )
  {
    v14[0] = byte_1804073E4;
    v15 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                       (SystemSettings::Personalization *)v17,
                       (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                       v10);
    ThemeSettingsTelemetry::LockScreenSlideshowFeedListApplicable<_GUID,bool>(&v15, (__int64)v14);
    Value_PossibleFeedValues = SystemSettings::DataModel::PropValueHelper::CreateBoolean(byte_1804073E4 != 0, a3);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180361EC0, (const unsigned __int16 *)v10) )
  {
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderPicker(
                                 this,
                                 a3);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180361EA8, v11) )
  {
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderList(v12, a3);
    goto LABEL_3;
  }
  v9 = -2147024809;
LABEL_11:
  if ( v9 >= 0 )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v18,
      0);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x227,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
      (const char *)(unsigned int)v9);
  }
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::~SlideshowSourceManagerGetNamedValue((PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue *)v18);
  return (unsigned int)v9;
}
