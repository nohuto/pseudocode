/*
 * XREFs of ?SetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801934D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x1801932D0 (-IsUiLanguageRtl@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration::SetValue(
        SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  HSTRING Value; // rdi
  unsigned int v5; // ecx
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int16 **v8; // r8
  int ResourceStringById; // eax
  const WCHAR *StringRawBuffer; // rax
  UINT v11; // ebx
  wil *v12; // rcx
  BOOL v13; // eax
  signed int LastError; // eax
  unsigned int v15; // edx
  __int64 v16; // r15
  __int64 result; // rax
  BOOL v18; // [rsp+30h] [rbp-68h]
  _DWORD *p_TlsValue; // [rsp+38h] [rbp-60h]
  HSTRING string[3]; // [rsp+40h] [rbp-58h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-40h] BYREF
  __int64 v22; // [rsp+60h] [rbp-38h]
  __int64 v23; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  DWORD v26; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v27; // [rsp+B0h] [rbp+18h]
  int TlsValue; // [rsp+B8h] [rbp+20h] BYREF

  string[1] = (HSTRING)-2LL;
  Value = (HSTRING)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v26 = -1;
  if ( !Value )
  {
    Value = (HSTRING)&TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v26 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  string[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_707042ab6dbce11c19232b2f4871de40_Traceguids,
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
        &WPP_707042ab6dbce11c19232b2f4871de40_Traceguids,
        &asc_180320CE0[479LL - v5],
        this);
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         string);
  v7 = v6;
  if ( v6 >= 0 )
  {
    lpString1 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v22 = -1LL;
    v23 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Devices_Pen_RightHanded",
                           (STRSAFE_LPWSTR *)&lpString1,
                           v8);
    v7 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
      v11 = CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 0) == 2;
      try
      {
        if ( IsUiLanguageRtl() )
        {
          v13 = v11 == 0;
          v11 = v13;
          v18 = v13;
        }
      }
      catch ( ... )
      {
        v27 = wil::ResultFromCaughtException(v12);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          101LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\pen.cpp",
          (const char *)v27);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        if ( p_TlsValue )
          --*p_TlsValue;
        v7 = v27;
LABEL_33:
        TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v26);
        result = v7;
      }
      if ( SystemParametersInfoW(0x1Cu, v11, 0LL, 3u) )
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
        v15 = 5 * *(_DWORD *)Value;
        if ( v15 > 0x1E1 )
          v16 = 0LL;
        else
          v16 = 479LL - v15;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          &WPP_707042ab6dbce11c19232b2f4871de40_Traceguids,
          &asc_180320CE0[v16],
          this,
          v7,
          v18);
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        85LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\pen.cpp",
        (const char *)(unsigned int)ResourceStringById);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      81LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\pen.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( Value )
    --*(_DWORD *)Value;
  goto LABEL_33;
}
