/*
 * XREFs of ?_SetImage@CBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801F9D50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017DB50 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z @ 0x1801A1EB0 (-UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BE9CC (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 *     ??$Start@$$V@SetStartImageFromPicker@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x1801F4980 (--$Start@$$V@SetStartImageFromPicker@ThemeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801F5EE0 (--1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CBackgroundPicker::_SetImage(
        SystemSettings::DataModel::CBackgroundPicker *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  __int64 *Value; // rbx
  unsigned int v6; // ecx
  int updated; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  SystemSettings::Personalization *StringRawBuffer; // rax
  const unsigned __int16 *v11; // rdx
  unsigned int v12; // edx
  __int64 v13; // rsi
  int v15; // [rsp+30h] [rbp-D8h]
  __int64 v16; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  __int64 TlsValue; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20[4]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v21[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v20[1] = -2LL;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v16) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v16) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20[2] = (__int64)Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_ffb7df47e2cd3813cdaeb7a3a8d0ae64_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_ffb7df47e2cd3813cdaeb7a3a8d0ae64_Traceguids,
        &asc_1803B8270[479LL - v6],
        this);
  }
  ThemeSettingsTelemetry::SetStartImageFromPicker::Start<>((ThemeSettingsTelemetry::SetStartImageFromPicker *)v21);
  string = 0LL;
  v20[0] = (__int64)a3;
  if ( a3 )
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)a3 + 8LL))(a3);
  v17 = 0LL;
  updated = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(v20, &v17);
  v8 = updated;
  if ( updated < 0 )
  {
    v9 = 918LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_26;
  }
  updated = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 96LL))(v17, &string);
  v8 = updated;
  if ( updated < 0 )
  {
    v9 = 919LL;
    goto LABEL_18;
  }
  StringRawBuffer = (SystemSettings::Personalization *)WindowsGetStringRawBuffer(string, 0LL);
  updated = SystemSettings::Personalization::UpdateImage(StringRawBuffer, v11);
  v8 = updated;
  if ( updated < 0 )
  {
    v9 = 920LL;
    goto LABEL_18;
  }
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v21, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *(_DWORD *)Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v15 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_ffb7df47e2cd3813cdaeb7a3a8d0ae64_Traceguids,
      &asc_1803B8270[v13],
      this,
      v15,
      v16);
  }
  v8 = 0;
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
  Windows::Internal::String::~String(&string);
  ThemeSettingsTelemetry::SetStartImageFromPicker::~SetStartImageFromPicker((ThemeSettingsTelemetry::SetStartImageFromPicker *)v21);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v16);
  return v8;
}
