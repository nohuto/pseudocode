/*
 * XREFs of ?_SetImage@CBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801CC900
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z @ 0x1801763C0 (-UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C6414 (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 *     ??$Start@$$$V@SetStartImageFromPicker@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x1801C7244 (--$Start@$$$V@SetStartImageFromPicker@ThemeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801C8730 (--1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CBackgroundPicker::_SetImage(
        SystemSettings::DataModel::CBackgroundPicker *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  __int64 *Value; // rsi
  unsigned int v6; // ecx
  int updated; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  SystemSettings::Personalization *StringRawBuffer; // rax
  const unsigned __int16 *v11; // rdx
  unsigned int v12; // edx
  __int64 v13; // r14
  int v15; // [rsp+30h] [rbp-D8h]
  __int64 v16; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  __int64 TlsValue; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20[4]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v21[320]; // [rsp+78h] [rbp-90h] BYREF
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
        &WPP_6b1bb583daa21d9e5fe2671c2e8b69cc_Traceguids,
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
        &WPP_6b1bb583daa21d9e5fe2671c2e8b69cc_Traceguids,
        &asc_180327740[479LL - v6],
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
    v9 = 912LL;
LABEL_18:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_26;
  }
  updated = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 96LL))(v17, &string);
  v8 = updated;
  if ( updated < 0 )
  {
    v9 = 913LL;
    goto LABEL_18;
  }
  StringRawBuffer = (SystemSettings::Personalization *)WindowsGetStringRawBuffer(string, 0LL);
  updated = SystemSettings::Personalization::UpdateImage(StringRawBuffer, v11);
  v8 = updated;
  if ( updated < 0 )
  {
    v9 = 914LL;
    goto LABEL_18;
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v21, 0);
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
      &WPP_6b1bb583daa21d9e5fe2671c2e8b69cc_Traceguids,
      &asc_180327740[v13],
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
