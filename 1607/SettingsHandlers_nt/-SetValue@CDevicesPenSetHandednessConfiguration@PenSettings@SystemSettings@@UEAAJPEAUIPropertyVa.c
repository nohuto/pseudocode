/*
 * XREFs of ?SetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C65C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?HandednessSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801C5FA4 (-HandednessSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x1801C6164 (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x1801C61EC (-IsUiLanguageRtl@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration::SetValue(
        SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  HSTRING Value; // rbx
  UINT v4; // r14d
  unsigned int v5; // ecx
  int v6; // eax
  unsigned int v7; // esi
  unsigned __int16 **v8; // r8
  int ResourceStringById; // eax
  const WCHAR *StringRawBuffer; // rax
  unsigned __int8 v11; // si
  wil::TraceLoggingProvider *v12; // rax
  PenSettingsTelemetry *v13; // rcx
  const char *v14; // r9
  BOOL v15; // eax
  signed int LastError; // eax
  unsigned int v17; // edx
  __int64 v18; // r12
  __int64 result; // rax
  BOOL v20; // [rsp+30h] [rbp-68h]
  _DWORD *p_TlsValue; // [rsp+38h] [rbp-60h]
  HSTRING string[3]; // [rsp+40h] [rbp-58h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-40h] BYREF
  __int64 v24; // [rsp+60h] [rbp-38h]
  __int64 v25; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  DWORD v28; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v29; // [rsp+B0h] [rbp+18h]
  int TlsValue; // [rsp+B8h] [rbp+20h] BYREF

  string[1] = (HSTRING)-2LL;
  Value = (HSTRING)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v28 = -1;
  if ( !Value )
  {
    Value = (HSTRING)&TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v28 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  string[2] = Value;
  v4 = 1;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_b0e4ed5d6776370bfd16011f334c7b17_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_b0e4ed5d6776370bfd16011f334c7b17_Traceguids,
        &asc_1803B2010[479LL - v5],
        this);
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         string);
  v7 = v6;
  if ( v6 >= 0 )
  {
    lpString1 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v24 = -1LL;
    v25 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Devices_Pen_RightHanded",
                           (STRSAFE_LPWSTR *)&lpString1,
                           v8);
    v7 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
      if ( CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 0) == 2 )
      {
        v11 = 1;
      }
      else
      {
        v4 = 0;
        v11 = 0;
      }
      v12 = PenSettingsTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v12) )
      {
        PenSettingsTelemetry::Instance();
        PenSettingsTelemetry::HandednessSettingChanged_(v13, v11);
      }
      try
      {
        if ( IsUiLanguageRtl() )
        {
          v15 = v4 == 0;
          v4 = v15;
          v20 = v15;
        }
      }
      catch ( ... )
      {
        v29 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x71,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
                v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        if ( p_TlsValue )
          --*p_TlsValue;
        v7 = v29;
LABEL_37:
        TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v28);
        result = v7;
      }
      if ( SystemParametersInfoW(0x1Cu, v4, 0LL, 3u) )
      {
        v7 = 0;
      }
      else
      {
        LastError = GetLastError();
        v7 = LastError;
        if ( LastError > 0 )
          v7 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v17 = 5 * *(_DWORD *)Value;
        if ( v17 > 0x1E1 )
          v18 = 0LL;
        else
          v18 = 479LL - v17;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          &WPP_b0e4ed5d6776370bfd16011f334c7b17_Traceguids,
          &asc_1803B2010[v18],
          this,
          v7,
          v20);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
        (const char *)(unsigned int)ResourceStringById);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( Value )
    --*(_DWORD *)Value;
  goto LABEL_37;
}
