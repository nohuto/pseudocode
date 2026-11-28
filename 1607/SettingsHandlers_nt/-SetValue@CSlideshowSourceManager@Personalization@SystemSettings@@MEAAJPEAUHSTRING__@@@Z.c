/*
 * XREFs of ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801982C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x1801793D4 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAPEBG2@Z @ 0x18019519C (--$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N.c)
 *     ??$Start@AEAPEBG@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180195D08 (--$Start@AEAPEBG@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPEBG@Z.c)
 *     ??1SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180196554 (--1SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801A200C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x1801A5DC4 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::SetValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING *a2)
{
  const unsigned __int16 *StringRawBuffer; // r12
  const WCHAR *Value; // rsi
  unsigned int v6; // ecx
  __int64 v7; // rcx
  bool IsHstringEqual; // r14
  HSTRING *v9; // r8
  signed int ResourceStringById; // edi
  const WCHAR *v11; // rax
  const unsigned __int16 *v12; // r8
  SystemSettings::Personalization::CSlideshowSingleton *v13; // rcx
  wil::TraceLoggingProvider *v14; // rax
  char IsEnabled; // al
  struct ILSCSlideshowFeedManager *v16; // rbx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v17; // r8
  const WCHAR *v18; // rdi
  struct _GUID *v19; // rdx
  void *v20; // rcx
  void *v21; // rcx
  signed int v22; // eax
  __int64 v23; // rdx
  unsigned int v24; // r8d
  __int64 v25; // r9
  __int64 v26; // rdi
  PCWSTR v27; // rax
  unsigned int v28; // edx
  __int64 v29; // r15
  __int64 v31; // [rsp+30h] [rbp-D8h]
  __int64 v32; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v35; // [rsp+50h] [rbp-B8h] BYREF
  struct ILSCSlideshowFeedManager *v36; // [rsp+58h] [rbp-B0h] BYREF
  const unsigned __int16 *v37; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING *p_string; // [rsp+70h] [rbp-98h] BYREF
  __int64 TlsValue; // [rsp+78h] [rbp-90h] BYREF
  const WCHAR *v41[3]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v42; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v43[16]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v44[40]; // [rsp+B8h] [rbp-50h] BYREF

  v41[1] = (const WCHAR *)-2LL;
  p_string = a2;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v37 = StringRawBuffer;
  PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::Start<unsigned short const * &>(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue *)v44,
    &v37);
  Value = (const WCHAR *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v34) = -1;
  if ( !Value )
  {
    Value = (const WCHAR *)&TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v34) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v41[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x22u,
      &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
      &asc_1803AB0F0[v7],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  IsHstringEqual = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseLocalFoldersEntry",
                         &string,
                         v9);
  if ( ResourceStringById >= 0 )
  {
    v11 = WindowsGetStringRawBuffer(string, 0LL);
    IsHstringEqual = SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)a2, v11, v12);
  }
  WindowsDeleteString(string);
  string = 0LL;
  v36 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v13, &v36) >= 0 )
    {
      v14 = ThemeSettingsTelemetry::Instance();
      IsEnabled = wil::TraceLoggingProvider::IsEnabled_(v14);
      v16 = v36;
      if ( IsEnabled )
      {
        LODWORD(string) = 0;
        if ( (*(int (__fastcall **)(struct ILSCSlideshowFeedManager *, HSTRING *))(*(_QWORD *)v36 + 48LL))(v36, &string) >= 0 )
        {
          v35 = 0LL;
          pv = 0LL;
          v18 = (const WCHAR *)L"OneDriveAndThisPC";
          if ( (_DWORD)string
            && ((*(void (__fastcall **)(struct ILSCSlideshowFeedManager *, LPVOID *, LPVOID *))(*(_QWORD *)v16 + 72LL))(
                  v16,
                  &v35,
                  &pv),
                (_DWORD)string) )
          {
            v37 = (const unsigned __int16 *)v35;
          }
          else
          {
            v37 = L"OneDriveAndThisPC";
          }
          if ( !IsHstringEqual )
            v18 = (const WCHAR *)StringRawBuffer;
          v41[0] = v18;
          LOBYTE(v32) = !IsHstringEqual;
          if ( this )
            v19 = (struct _GUID *)((char *)this + 16);
          else
            v19 = 0LL;
          v42 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                             (SystemSettings::Personalization *)v43,
                             v19,
                             v17);
          ThemeSettingsTelemetry::LockScreenSlideshowFeedSet<_GUID,bool,unsigned short const *,unsigned short const *>(
            &v42,
            (__int64)&v32,
            v41,
            (LPCWSTR *)&v37);
          v20 = pv;
          pv = 0LL;
          CoTaskMemFree(v20);
          v21 = v35;
          v35 = 0LL;
          CoTaskMemFree(v21);
        }
      }
      if ( IsHstringEqual )
      {
        v22 = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *))(*(_QWORD *)v16 + 64LL))(v16);
      }
      else
      {
        ResourceStringById = -2147418113;
        v23 = 0LL;
        v24 = *((_DWORD *)this + 62);
        if ( !v24 )
          goto LABEL_39;
        v25 = *((_QWORD *)this + 30);
        while ( *(HSTRING **)(v25 + 24 * v23) != p_string )
        {
          v23 = (unsigned int)(v23 + 1);
          if ( (unsigned int)v23 >= v24 )
            goto LABEL_39;
        }
        v26 = *(_QWORD *)v16;
        v27 = WindowsGetStringRawBuffer(*(HSTRING *)(v25 + 24 * v23 + 8), 0LL);
        v22 = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, PCWSTR))(v26 + 56))(v16, v27);
      }
      ResourceStringById = v22;
    }
    if ( ResourceStringById >= 0 && HIBYTE(dword_180450110) != !IsHstringEqual )
    {
      HIBYTE(dword_180450110) = !IsHstringEqual;
      LODWORD(string) = 4;
      p_string = &string;
      SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
        (__int64)&SystemSettings::Personalization::g_SlideshowSingleton,
        (unsigned int **)&p_string);
    }
  }
LABEL_39:
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v44,
    ResourceStringById);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v28 = 5 * *(_DWORD *)Value;
    if ( v28 > 0x1E1 )
      v29 = 0LL;
    else
      v29 = 479LL - v28;
    LODWORD(v31) = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x23u,
      &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
      &asc_1803AB0F0[v29],
      this,
      v31,
      v32,
      string,
      v34);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v34);
  PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::~SlideshowSourceManagerSetValue((PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue *)v44);
  return (unsigned int)ResourceStringById;
}
