/*
 * XREFs of ?GetAppInfoFromRegistry@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@1AEAI@Z @ 0x1801D7128
 * Callers:
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801D7864 (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180059BC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall GetAppInfoFromRegistry(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int ValueW; // ebx
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+50h] [rbp-B0h] BYREF
  char pvData[528]; // [rsp+70h] [rbp-90h] BYREF

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    a2,
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    a3,
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  *a4 = 0;
  memset(lpSubKey, 0, 24);
  ValueW = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)lpSubKey,
             (size_t *)L"%ws\\%ws",
             L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown",
             a1);
  if ( ValueW >= 0 )
  {
    ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0x20019u, &hkey);
    if ( !ValueW )
    {
      memset_0(pvData, 0, 0x208uLL);
      pcbData = 260;
      ValueW = RegGetValueW(hkey, 0LL, L"AppName", 2u, 0LL, pvData, &pcbData);
      if ( !ValueW
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  a2,
                  pvData,
                  0xFFFFFFFFFFFFFFFFuLL) >= 0 )
      {
        pcbData = 260;
        ValueW = RegGetValueW(hkey, 0LL, L"AppImagePath", 2u, 0LL, pvData, &pcbData);
        if ( !ValueW
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    a3,
                    pvData,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        {
          pcbData = 4;
          ValueW = RegGetValueW(hkey, 0LL, L"AppImageBackground", 0x10u, 0LL, a4, &pcbData);
        }
      }
      RegCloseKey(hkey);
    }
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
  return (unsigned int)ValueW;
}
