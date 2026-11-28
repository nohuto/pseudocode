/*
 * XREFs of ?_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CED10
 * Callers:
 *     ?GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z @ 0x1801CD65C (-GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180182F00 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::COemInfo::_PopulateOEMInfo(SystemSettings::DataModel::COemInfo *this)
{
  int *Value; // rbx
  PVOID *v2; // rcx
  unsigned int v3; // edx
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  unsigned int v9; // edx
  HKEY hKey; // [rsp+80h] [rbp+38h] BYREF
  DWORD v11; // [rsp+88h] [rbp+40h] BYREF
  int TlsValue; // [rsp+90h] [rbp+48h] BYREF
  int *v13; // [rsp+98h] [rbp+50h]

  hKey = (HKEY)this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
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
        &WPP_a7035f423a7a30d8430b31736dbd5b9a_Traceguids,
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
        &WPP_a7035f423a7a30d8430b31736dbd5b9a_Traceguids,
        &asc_1803B3470[479LL - v3],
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
      SHRegGetDWORD(hKey, 0LL, (const WCHAR *)L"HelpCustomized", &dword_180457F74);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_180457F90);
      qword_180457F98 = -1LL;
      qword_180457FA0 = -1LL;
      SHRegAllocData(hKey, 0LL, (const WCHAR *)L"SupportPhone", v4, &qword_180457F90);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_180457FA8);
      qword_180457FB0 = -1LL;
      qword_180457FB8 = -1LL;
      SHRegAllocData(hKey, 0LL, (const WCHAR *)L"SupportHours", v5, &qword_180457FA8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_180457FC0);
      qword_180457FC8 = -1LL;
      qword_180457FD0 = -1LL;
      SHRegAllocData(hKey, 0LL, (const WCHAR *)L"SupportURL", v6, &qword_180457FC0);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_180457F78);
      qword_180457F80 = -1LL;
      qword_180457F88 = -1LL;
      SHRegAllocData(hKey, 0LL, (const WCHAR *)L"Manufacturer", v7, &qword_180457F78);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_180457FD8);
      qword_180457FE0 = -1LL;
      qword_180457FE8 = -1LL;
      SHRegAllocData(hKey, 0LL, (const WCHAR *)L"Model", v8, &qword_180457FD8);
      SystemSettings::DataModel::g_OemInfo = 1;
      RegCloseKey(hKey);
    }
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v2 != &WPP_GLOBAL_Control && *((char *)v2 + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v2[2],
        0x13u,
        &WPP_a7035f423a7a30d8430b31736dbd5b9a_Traceguids,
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
        &WPP_a7035f423a7a30d8430b31736dbd5b9a_Traceguids,
        &asc_1803B3470[479LL - v9],
        &SystemSettings::DataModel::g_OemInfo);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
}
