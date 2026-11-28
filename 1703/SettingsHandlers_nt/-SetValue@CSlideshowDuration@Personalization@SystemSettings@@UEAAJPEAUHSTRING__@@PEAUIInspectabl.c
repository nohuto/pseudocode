/*
 * XREFs of ?SetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18018B5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800745C4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180170AAC (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$LockScreenSlideshowDurationChanged@U_GUID@@AEBH@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEBH@Z @ 0x180188D60 (--$LockScreenSlideshowDurationChanged@U_GUID@@AEBH@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEBH@.c)
 *     ??$Start@AEAPEBG@SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180189AD4 (--$Start@AEAPEBG@SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPEBG@Z.c)
 *     ??1SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18018A404 (--1SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180197F10 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowDuration::SetValue(
        SystemSettings::Personalization::CSlideshowDuration *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  const unsigned __int16 *v9; // rbx
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int v13; // edi
  SystemSettings::DataModel **v14; // rbx
  SystemSettings::DataModel *v15; // rcx
  unsigned __int16 **v16; // r8
  const unsigned __int16 *v17; // r8
  struct SystemSettings::DataModel::ISettingItemTelemetry *v18; // r8
  int v19; // eax
  const unsigned __int16 *StringRawBuffer; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  BYTE v23[8]; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  __int128 v27; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v28[320]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  PersonalizeSettingsTelemetry::SlideshowDurationSetValue::Start<unsigned short const * &>(
    (PersonalizeSettingsTelemetry::SlideshowDurationSetValue *)v28,
    &StringRawBuffer);
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v6) )
    goto LABEL_26;
  StringRawBuffer = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
  v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, const unsigned __int16 **))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &StringRawBuffer);
  v8 = v7;
  if ( v7 >= 0 )
  {
    string = 0LL;
    v9 = StringRawBuffer;
    WindowsDeleteString(0LL);
    string = 0LL;
    v10 = (*(__int64 (__fastcall **)(const unsigned __int16 *, HSTRING *))(*(_QWORD *)v9 + 152LL))(v9, &string);
    v8 = v10;
    if ( v10 < 0 )
    {
      v11 = (unsigned int)v10;
      v12 = 1423LL;
      goto LABEL_18;
    }
    v13 = 0;
    v14 = (SystemSettings::DataModel **)&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS;
    while ( 1 )
    {
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v15 = *v14;
      v25 = -1LL;
      v26 = -1LL;
      if ( (int)SystemSettings::DataModel::GetResourceStringById(v15, (STRSAFE_LPWSTR *)&v24, v16) >= 0
        && SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)string, (const WCHAR *)v24, v17) )
      {
        break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      ++v13;
      v14 += 2;
      if ( v13 >= 4 )
        goto LABEL_12;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
LABEL_12:
    if ( v13 >= 4 )
    {
      v8 = -2147418113;
    }
    else
    {
      *(_DWORD *)v23 = *((_DWORD *)&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS
                       + 4 * v13
                       + 2);
      v19 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              (const WCHAR *)L"SlideshowDuration",
              4u,
              v23,
              4u);
      v8 = v19;
      if ( v19 > 0 )
        v8 = (unsigned __int16)v19 | 0x80070000;
    }
    if ( (v8 & 0x80000000) != 0 )
    {
      v11 = v8;
      v12 = 1439LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
        (const char *)v11);
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_20;
    }
    if ( v13 < 4 )
    {
      v27 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                         (SystemSettings::Personalization *)&v24,
                         (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                         v18);
      ThemeSettingsTelemetry::LockScreenSlideshowDurationChanged<_GUID,int const &>(
        &v27,
        (__int64)&unk_1802D5CF8 + 16 * v13);
    }
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
LABEL_26:
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v28,
      0);
    v8 = 0;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x58B,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
    (const char *)(unsigned int)v7);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
LABEL_27:
  PersonalizeSettingsTelemetry::SlideshowDurationSetValue::~SlideshowDurationSetValue((PersonalizeSettingsTelemetry::SlideshowDurationSetValue *)v28);
  return v8;
}
