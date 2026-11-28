/*
 * XREFs of ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801626C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     atexit @ 0x180015E28 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006DE00 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180140A24 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801410B0 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180141878 (--1Completer@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18014222C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801477F0 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18015A558 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ??$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAPEBG2@Z @ 0x18015FEAC (--$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N.c)
 *     ?StartActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18016307C (-StartActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18016E094 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x180171AE0 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::SetValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r12
  bool IsHstringEqual; // si
  HSTRING *v6; // r8
  int ResourceStringById; // edi
  const WCHAR *v8; // rax
  const unsigned __int16 *v9; // r8
  SystemSettings::Personalization::CSlideshowSingleton *v10; // rcx
  char IsEnabled; // al
  HSTRING v12; // rbx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v13; // r8
  unsigned int *v14; // rdi
  void *v15; // rcx
  void *v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // r8d
  __int64 v20; // r9
  __int64 v21; // rdi
  PCWSTR v22; // rax
  char v23; // si
  BOOL fPending[2]; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  BOOL *v29; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h]
  LPCWSTR v31[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v32; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v33[16]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v34[40]; // [rsp+88h] [rbp-80h] BYREF

  v31[1] = (LPCWSTR)-2LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v34,
    (__int64)"SlideshowSourceManagerSetValue");
  v34[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue *)v34,
    StringRawBuffer);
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
  if ( ResourceStringById >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(
                v10,
                (struct ILSCSlideshowFeedManager **)&string) >= 0 )
    {
      InitOnceBeginInitialize(&`ThemeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending[1], &Context);
      if ( fPending[1] )
      {
        v29 = (BOOL *)&`ThemeSettingsTelemetry::Instance'::`2'::wrapper;
        Context = &qword_1803C09D0;
        qword_1803C09D0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
        atexit(lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
        LODWORD(v30) = 0;
        wil::details::static_lazy<ThemeSettingsTelemetry>::Completer::~Completer((__int64)&v29);
      }
      IsEnabled = wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context);
      v12 = string;
      if ( IsEnabled )
      {
        fPending[1] = 0;
        if ( (*(int (__fastcall **)(HSTRING, BOOL *))(*(_QWORD *)string + 48LL))(string, &fPending[1]) >= 0 )
        {
          pv = 0LL;
          Context = 0LL;
          v14 = (unsigned int *)L"OneDriveAndThisPC";
          if ( fPending[1]
            && ((*(void (__fastcall **)(HSTRING, LPVOID *, LPVOID *))(*(_QWORD *)v12 + 72LL))(v12, &pv, &Context),
                fPending[1]) )
          {
            v31[0] = (LPCWSTR)pv;
          }
          else
          {
            v31[0] = (LPCWSTR)L"OneDriveAndThisPC";
          }
          if ( !IsHstringEqual )
            v14 = (unsigned int *)StringRawBuffer;
          v29 = (BOOL *)v14;
          LOBYTE(fPending[0]) = !IsHstringEqual;
          v32 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                             (SystemSettings::Personalization *)v33,
                             (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                             v13);
          ThemeSettingsTelemetry::LockScreenSlideshowFeedSet<_GUID,bool,unsigned short const *,unsigned short const *>(
            &v32,
            (__int64)fPending,
            (const WCHAR **)&v29,
            v31);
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
        v17 = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)v12 + 64LL))(v12);
      }
      else
      {
        ResourceStringById = -2147418113;
        v18 = 0LL;
        v19 = *((_DWORD *)this + 66);
        if ( !v19 )
          goto LABEL_28;
        v20 = *((_QWORD *)this + 32);
        while ( *(HSTRING *)(v20 + 24 * v18) != a2 )
        {
          v18 = (unsigned int)(v18 + 1);
          if ( (unsigned int)v18 >= v19 )
            goto LABEL_28;
        }
        v21 = *(_QWORD *)v12;
        v22 = WindowsGetStringRawBuffer(*(HSTRING *)(v20 + 24 * v18 + 8), 0LL);
        v17 = (*(__int64 (__fastcall **)(HSTRING, PCWSTR))(v21 + 56))(v12, v22);
      }
      ResourceStringById = v17;
    }
    if ( ResourceStringById >= 0 )
    {
      v23 = !IsHstringEqual;
      if ( HIBYTE(dword_1803BAA20) != v23 )
      {
        HIBYTE(dword_1803BAA20) = v23;
        fPending[1] = 4;
        v29 = &fPending[1];
        SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
          (__int64)&SystemSettings::Personalization::g_SlideshowSingleton,
          (unsigned int **)&v29);
      }
    }
  }
LABEL_28:
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v34,
    ResourceStringById);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  v34[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v34);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v34);
  return (unsigned int)ResourceStringById;
}
