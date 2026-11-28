/*
 * XREFs of ?_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x1801C6D28
 * Callers:
 *     ?GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z @ 0x1801C6028 (-GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1801751A4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 */

void __fastcall SystemSettings::DataModel::COemInfo::_PopulateOEMInfo(SystemSettings::DataModel::COemInfo *this)
{
  __int64 v1; // r9
  __int64 v2; // r9
  __int64 v3; // r9
  __int64 v4; // r9
  __int64 v5; // r9
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = (HKEY)this;
  if ( !SystemSettings::DataModel::g_OemInfo
    && !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\OEMInformation",
          0,
          0x20019u,
          &hKey) )
  {
    SHRegGetDWORD(hKey, 0LL, (const WCHAR *)L"HelpCustomized", &dword_180410094);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_1804100B0);
    qword_1804100B8 = -1LL;
    qword_1804100C0 = -1LL;
    SHRegAllocData(hKey, 0LL, (const WCHAR *)L"SupportPhone", v1, &qword_1804100B0);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_1804100C8);
    qword_1804100D0 = -1LL;
    qword_1804100D8 = -1LL;
    SHRegAllocData(hKey, 0LL, (const WCHAR *)L"SupportHours", v2, &qword_1804100C8);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_1804100E0);
    qword_1804100E8 = -1LL;
    qword_1804100F0 = -1LL;
    SHRegAllocData(hKey, 0LL, (const WCHAR *)L"SupportURL", v3, &qword_1804100E0);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_180410098);
    qword_1804100A0 = -1LL;
    qword_1804100A8 = -1LL;
    SHRegAllocData(hKey, 0LL, (const WCHAR *)L"Manufacturer", v4, &qword_180410098);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_1804100F8);
    qword_180410100 = -1LL;
    qword_180410108 = -1LL;
    SHRegAllocData(hKey, 0LL, (const WCHAR *)L"Model", v5, &qword_1804100F8);
    SystemSettings::DataModel::g_OemInfo = 1;
    RegCloseKey(hKey);
  }
}
