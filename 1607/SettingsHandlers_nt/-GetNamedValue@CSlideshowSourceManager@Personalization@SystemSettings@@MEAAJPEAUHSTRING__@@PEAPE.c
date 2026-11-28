/*
 * XREFs of ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180196E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$LockScreenSlideshowFeedListApplicable@U_GUID@@_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N@Z @ 0x1801950D8 (--$LockScreenSlideshowFeedListApplicable@U_GUID@@_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QE.c)
 *     ??$Start@AEAPEBG@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180195CC0 (--$Start@AEAPEBG@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPE.c)
 *     ??1SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801964FC (--1SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18019A134 (-_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspe.c)
 *     ?_GetValue_FolderPicker@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18019A1F0 (-_GetValue_FolderPicker@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIIns.c)
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18019A32C (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801A200C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::GetNamedValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *StringRawBuffer; // r12
  const unsigned __int16 *Value; // rbx
  const unsigned __int16 *v8; // r8
  unsigned int v9; // ecx
  __int64 v10; // rcx
  const unsigned __int16 *v11; // r8
  int Value_PossibleFeedValues; // eax
  int v13; // edi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v14; // r8
  struct _GUID *v15; // rdx
  const unsigned __int16 *v16; // r8
  SystemSettings::Personalization::CSlideshowSourceManager *v17; // rcx
  unsigned int v18; // edx
  __int64 v19; // rsi
  __int64 v21; // [rsp+28h] [rbp-D8h]
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  int TlsValue; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v26[16]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v27[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v24[1] = (const unsigned __int16 *)-2LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v24[0] = StringRawBuffer;
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::Start<unsigned short const * &>(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue *)v27,
    v24);
  Value = (const unsigned __int16 *)TlsGetValue(__g_tracingTlsSlot);
  HIDWORD(v22) = -1;
  if ( !Value )
  {
    Value = (const unsigned __int16 *)&TlsValue;
    TlsValue = 0;
    HIDWORD(v22) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24[0] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *(_DWORD *)Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x20u,
      &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
      &asc_1803AB0F0[v10],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AB000, v8) )
  {
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_PossibleFeedValues(
                                 this,
                                 a3);
LABEL_13:
    v13 = Value_PossibleFeedValues;
    goto LABEL_24;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AB030, v11) )
  {
    LOBYTE(v22) = byte_180450114;
    if ( this )
      v15 = (struct _GUID *)((char *)this + 16);
    else
      v15 = 0LL;
    v25 = (__int128)*SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v26, v15, v14);
    ThemeSettingsTelemetry::LockScreenSlideshowFeedListApplicable<_GUID,bool>(&v25, (__int64)&v22);
    Value_PossibleFeedValues = SystemSettings::DataModel::PropValueHelper::CreateBoolean(byte_180450114 != 0, a3);
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A8C48, (const unsigned __int16 *)v14) )
  {
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderPicker(
                                 this,
                                 a3);
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A8C68, v16) )
  {
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderList(v17, a3);
    goto LABEL_13;
  }
  v13 = -2147024809;
LABEL_24:
  if ( v13 >= 0 )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v27, 0);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v18 = 5 * *(_DWORD *)Value;
      if ( v18 > 0x1E1 )
        v19 = 0LL;
      else
        v19 = 479LL - v18;
      LODWORD(v21) = 0;
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
        &asc_1803AB0F0[v19],
        this,
        v21,
        v22);
    }
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x228,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
      (const char *)(unsigned int)v13);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v22 + 1);
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::~SlideshowSourceManagerGetNamedValue((PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue *)v27);
  return (unsigned int)v13;
}
