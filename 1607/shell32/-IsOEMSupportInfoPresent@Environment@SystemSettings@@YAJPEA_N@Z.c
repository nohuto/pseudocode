/*
 * XREFs of ?IsOEMSupportInfoPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180544570
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180076930 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Environment::IsOEMSupportInfoPresent(SystemSettings::Environment *this, bool *a2)
{
  void *v4; // [rsp+38h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-30h]
  __int64 v6; // [rsp+48h] [rbp-28h]
  void *v7; // [rsp+50h] [rbp-20h] BYREF
  __int64 v8; // [rsp+58h] [rbp-18h]
  __int64 v9; // [rsp+60h] [rbp-10h]
  HKEY hKey; // [rsp+80h] [rbp+10h] BYREF

  *(_BYTE *)this = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\OEMInformation",
          0,
          0x20019u,
          &hKey) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    SHRegAllocData(hKey, 0LL, L"SupportPhone", 2u, &v7, 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
    v5 = -1LL;
    v6 = -1LL;
    SHRegAllocData(hKey, 0LL, L"SupportURL", 2u, &v4, 0LL);
    RegCloseKey(hKey);
    if ( v7 || v4 )
      *(_BYTE *)this = 1;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return 0LL;
}
