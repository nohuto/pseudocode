/*
 * XREFs of ?SetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180197CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18005AF90 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$LockScreenSlideshowDurationChanged@U_GUID@@AEBH@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEBH@Z @ 0x180194E80 (--$LockScreenSlideshowDurationChanged@U_GUID@@AEBH@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEBH@.c)
 *     ??$Start@AEAPEBG@SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180195C78 (--$Start@AEAPEBG@SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPEBG@Z.c)
 *     ??1SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18019644C (--1SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801A200C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowDuration::SetValue(
        SystemSettings::Personalization::CSlideshowDuration *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const HSTRING__ *v6; // rdi
  int *Value; // rax
  const unsigned __int16 *v8; // r8
  int *p_TlsValue; // rsi
  unsigned int v10; // ecx
  __int64 v11; // rcx
  int v12; // eax
  signed int v13; // ebx
  const unsigned __int16 *v14; // rbx
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  unsigned int v18; // edi
  SystemSettings::DataModel **v19; // rbx
  SystemSettings::DataModel *v20; // rcx
  unsigned __int16 **v21; // r8
  const unsigned __int16 *v22; // r8
  struct SystemSettings::DataModel::ISettingItemTelemetry *v23; // r8
  struct _GUID *v24; // rdx
  unsigned int v25; // edx
  __int64 v26; // r14
  __int64 v28; // [rsp+28h] [rbp-D8h]
  const unsigned __int16 *StringRawBuffer; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v30; // [rsp+38h] [rbp-C8h] BYREF
  SystemSettings::DataModel *v31; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v32; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B0h]
  __int64 v34; // [rsp+58h] [rbp-A8h]
  int TlsValue; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v36; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v37[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v6 = (const HSTRING__ *)StringRawBuffer;
  PersonalizeSettingsTelemetry::SlideshowDurationSetValue::Start<unsigned short const * &>(
    (PersonalizeSettingsTelemetry::SlideshowDurationSetValue *)v37,
    &StringRawBuffer);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v30 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v30 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Eu,
      &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
      &asc_1803AB0F0[v11],
      (char)this,
      v6);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v8) )
  {
    StringRawBuffer = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
    v12 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, const unsigned __int16 **))a3->lpVtbl->QueryInterface)(
            a3,
            &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
            &StringRawBuffer);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x58C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
        (const char *)(unsigned int)v12);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
      goto LABEL_40;
    }
    v31 = 0LL;
    v14 = StringRawBuffer;
    WindowsDeleteString(0LL);
    v31 = 0LL;
    v15 = (*(__int64 (__fastcall **)(const unsigned __int16 *, SystemSettings::DataModel **))(*(_QWORD *)v14 + 152LL))(
            v14,
            &v31);
    v13 = v15;
    if ( v15 < 0 )
    {
      v16 = (unsigned int)v15;
      v17 = 1424LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
        (const char *)v16);
      Windows::Internal::String::~String((HSTRING *)&v31);
      goto LABEL_26;
    }
    v18 = 0;
    v19 = (SystemSettings::DataModel **)&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS;
    while ( 1 )
    {
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      v20 = *v19;
      v33 = -1LL;
      v34 = -1LL;
      if ( (int)SystemSettings::DataModel::GetResourceStringById(v20, (STRSAFE_LPWSTR *)&v32, v21) >= 0
        && SystemSettings::DataModel::IsHstringEqual(v31, (const WCHAR *)v32, v22) )
      {
        break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      ++v18;
      v19 += 2;
      if ( v18 >= 4 )
        goto LABEL_20;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
LABEL_20:
    if ( v18 >= 4 )
      v13 = -2147418113;
    else
      v13 = SHRegSetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              L"SlideshowDuration",
              *((_DWORD *)&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS + 4 * v18 + 2));
    if ( v13 < 0 )
    {
      v16 = (unsigned int)v13;
      v17 = 1440LL;
      goto LABEL_25;
    }
    if ( v18 < 4 )
    {
      if ( this )
        v24 = (struct _GUID *)((char *)this + 16);
      else
        v24 = 0LL;
      v36 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                         (SystemSettings::Personalization *)&v32,
                         v24,
                         v23);
      ThemeSettingsTelemetry::LockScreenSlideshowDurationChanged<_GUID,int const &>(
        &v36,
        (__int64)&unk_180327988 + 16 * v18);
    }
    Windows::Internal::String::~String((HSTRING *)&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v37, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v25 = 5 * *p_TlsValue;
    if ( v25 > 0x1E1 )
      v26 = 0LL;
    else
      v26 = 479LL - v25;
    LODWORD(v28) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Fu,
      &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
      &asc_1803AB0F0[v26],
      this,
      v28);
  }
  v13 = 0;
LABEL_40:
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v30);
  PersonalizeSettingsTelemetry::SlideshowDurationSetValue::~SlideshowDurationSetValue((PersonalizeSettingsTelemetry::SlideshowDurationSetValue *)v37);
  return (unsigned int)v13;
}
