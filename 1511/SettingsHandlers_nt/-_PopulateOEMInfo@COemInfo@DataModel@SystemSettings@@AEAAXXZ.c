/*
 * XREFs of ?_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x18019E7E4
 * Callers:
 *     ?GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z @ 0x18019D3D8 (-GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     PathIsInvalidW @ 0x180209BF8 (PathIsInvalidW.c)
 *     SHRegAllocDataW @ 0x180216428 (SHRegAllocDataW.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::COemInfo::_PopulateOEMInfo(SystemSettings::DataModel::COemInfo *this)
{
  _DWORD *Value; // rbx
  PVOID *v2; // rcx
  unsigned int v3; // edx
  unsigned int v4; // edx
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v6; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD TlsValue[4]; // [rsp+48h] [rbp-C0h] BYREF
  size_t Dst[66]; // [rsp+68h] [rbp-A0h] BYREF

  TlsValue[2] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v6 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v6 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[1] = Value;
  if ( Value )
    ++*Value;
  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_9379eca4db471006520442444fc0ea92_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_OemInfo);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_9379eca4db471006520442444fc0ea92_Traceguids,
        &asc_180322130[479LL - v3],
        &SystemSettings::DataModel::g_OemInfo);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !SystemSettings::DataModel::g_OemInfo )
  {
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\OEMInformation",
            0,
            0x20019u,
            &hKey) )
    {
      SHRegGetDWORDW(hKey, 0LL, L"HelpCustomized", &unk_1803A6FB4);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_1803A6FD0);
      qword_1803A6FD8 = -1LL;
      qword_1803A6FE0 = -1LL;
      SHRegAllocDataW(hKey, 0LL, L"SupportPhone");
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_1803A6FE8);
      qword_1803A6FF0 = -1LL;
      qword_1803A6FF8 = -1LL;
      SHRegAllocDataW(hKey, 0LL, L"SupportHours");
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_1803A7000);
      qword_1803A7008 = -1LL;
      qword_1803A7010 = -1LL;
      SHRegAllocDataW(hKey, 0LL, L"SupportURL");
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_1803A6FB8);
      qword_1803A6FC0 = -1LL;
      qword_1803A6FC8 = -1LL;
      SHRegAllocDataW(hKey, 0LL, L"Manufacturer");
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_1803A7018);
      qword_1803A7020 = -1LL;
      qword_1803A7028 = -1LL;
      SHRegAllocDataW(hKey, 0LL, L"Model");
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSrc);
      qword_1803A7038 = -1LL;
      qword_1803A7040 = -1LL;
      SHRegAllocDataW(hKey, 0LL, L"Logo");
      if ( lpSrc
        && (ExpandEnvironmentStringsW(lpSrc, (LPWSTR)Dst, 0x104u) - 1 > 0x103
         || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&lpSrc,
                   Dst,
                   0xFFFFFFFFFFFFFFFFuLL) < 0
         || (unsigned int)PathIsInvalidW((unsigned __int16 *)lpSrc)) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSrc);
      }
      SystemSettings::DataModel::g_OemInfo = 1;
      RegCloseKey(hKey);
    }
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v2 != &WPP_GLOBAL_Control && *((char *)v2 + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v2[2],
        0x13u,
        &WPP_9379eca4db471006520442444fc0ea92_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_OemInfo);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v2[2],
        0x13u,
        &WPP_9379eca4db471006520442444fc0ea92_Traceguids,
        &asc_180322130[479LL - v4],
        &SystemSettings::DataModel::g_OemInfo);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v6);
}
