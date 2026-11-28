/*
 * XREFs of ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18018BB40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     atexit @ 0x18001B944 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C7244 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18016A094 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18016AA0C (--1Completer@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016B3CC (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180170AAC (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAPEBG2@Z @ 0x180189080 (--$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N.c)
 *     ??$Start@AEAPEBG@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180189B54 (--$Start@AEAPEBG@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPEBG@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180197F10 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18019A988 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x18019B7E0 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::SetValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r12
  bool IsHstringEqual; // si
  HSTRING *v6; // r8
  signed int ResourceStringById; // edi
  const WCHAR *v8; // rax
  const unsigned __int16 *v9; // r8
  SystemSettings::Personalization::CSlideshowSingleton *v10; // rcx
  char IsEnabled; // al
  struct ILSCSlideshowFeedManager *v12; // rbx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v13; // r8
  const WCHAR *v14; // rdi
  void *v15; // rcx
  void *v16; // rcx
  signed int v17; // eax
  unsigned int v18; // edx
  unsigned int v19; // r8d
  __int64 v20; // r9
  __int64 v21; // rdi
  PCWSTR v22; // rax
  char v23; // si
  __int64 v25; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  struct ILSCSlideshowFeedManager *v29; // [rsp+48h] [rbp-C0h] BYREF
  const unsigned __int16 *v30; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING *p_string; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A8h]
  __int64 v33; // [rsp+68h] [rbp-A0h]
  __int128 v34; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v35[24]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v36[40]; // [rsp+98h] [rbp-70h] BYREF

  v33 = -2LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  v30 = StringRawBuffer;
  PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::Start<unsigned short const * &>(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue *)v36,
    &v30);
  IsHstringEqual = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseL"
                                                       "ocalFoldersEntry",
                         &string,
                         v6);
  if ( ResourceStringById >= 0 )
  {
    v8 = WindowsGetStringRawBuffer(string, 0LL);
    IsHstringEqual = SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)a2, v8, v9);
  }
  WindowsDeleteString(string);
  string = 0LL;
  v29 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v10, &v29) >= 0 )
    {
      InitOnceBeginInitialize(&`ThemeSettingsTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&string, &Context);
      if ( (_DWORD)string )
      {
        p_string = (HSTRING *)&`ThemeSettingsTelemetry::Instance'::`2'::wrapper;
        Context = &qword_18040F9B0;
        qword_18040F9B0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
        atexit(lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
        LODWORD(v32) = 0;
        wil::details::static_lazy<ThemeSettingsTelemetry>::Completer::~Completer((__int64)&p_string);
      }
      IsEnabled = wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context);
      v12 = v29;
      if ( IsEnabled )
      {
        LODWORD(string) = 0;
        if ( (*(int (__fastcall **)(struct ILSCSlideshowFeedManager *, HSTRING *))(*(_QWORD *)v29 + 48LL))(v29, &string) >= 0 )
        {
          pv = 0LL;
          Context = 0LL;
          v14 = (const WCHAR *)L"OneDriveAndThisPC";
          if ( (_DWORD)string
            && ((*(void (__fastcall **)(struct ILSCSlideshowFeedManager *, LPVOID *, LPVOID *))(*(_QWORD *)v12 + 72LL))(
                  v12,
                  &pv,
                  &Context),
                (_DWORD)string) )
          {
            v30 = (const unsigned __int16 *)pv;
          }
          else
          {
            v30 = L"OneDriveAndThisPC";
          }
          if ( !IsHstringEqual )
            v14 = (const WCHAR *)StringRawBuffer;
          p_string = (HSTRING *)v14;
          LOBYTE(v25) = !IsHstringEqual;
          v34 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                             (SystemSettings::Personalization *)v35,
                             (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                             v13);
          ThemeSettingsTelemetry::LockScreenSlideshowFeedSet<_GUID,bool,unsigned short const *,unsigned short const *>(
            &v34,
            (__int64)&v25,
            (const WCHAR **)&p_string,
            (LPCWSTR *)&v30);
          v15 = Context;
          Context = 0LL;
          CoTaskMemFree(v15);
          v16 = pv;
          pv = 0LL;
          CoTaskMemFree(v16);
        }
      }
      if ( IsHstringEqual )
      {
        v17 = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *))(*(_QWORD *)v12 + 64LL))(v12);
      }
      else
      {
        ResourceStringById = -2147418113;
        v18 = 0;
        v19 = *((_DWORD *)this + 62);
        if ( !v19 )
          goto LABEL_28;
        v20 = *((_QWORD *)this + 30);
        while ( *(HSTRING *)(v20 + 24LL * v18) != a2 )
        {
          if ( ++v18 >= v19 )
            goto LABEL_28;
        }
        v21 = *(_QWORD *)v12;
        v22 = WindowsGetStringRawBuffer(*(HSTRING *)(v20 + 24LL * v18 + 8), 0LL);
        v17 = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, PCWSTR))(v21 + 56))(v12, v22);
      }
      ResourceStringById = v17;
    }
    if ( ResourceStringById >= 0 )
    {
      v23 = !IsHstringEqual;
      if ( HIBYTE(dword_1804073E0) != v23 )
      {
        HIBYTE(dword_1804073E0) = v23;
        LODWORD(string) = 4;
        p_string = &string;
        SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
          &SystemSettings::Personalization::g_SlideshowSingleton,
          &p_string);
      }
    }
  }
LABEL_28:
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v36,
    ResourceStringById);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v36[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v36);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v36);
  return (unsigned int)ResourceStringById;
}
