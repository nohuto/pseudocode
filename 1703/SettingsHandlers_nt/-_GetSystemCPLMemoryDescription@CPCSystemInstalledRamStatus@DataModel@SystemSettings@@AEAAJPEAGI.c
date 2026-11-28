/*
 * XREFs of ?_GetSystemCPLMemoryDescription@CPCSystemInstalledRamStatus@DataModel@SystemSettings@@AEAAJPEAGI@Z @ 0x1801C6A40
 * Callers:
 *     ?GetValueString@CPCSystemInstalledRamStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C63A0 (-GetValueString@CPCSystemInstalledRamStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006CAF4 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPCSystemInstalledRamStatus::_GetSystemCPLMemoryDescription(
        SystemSettings::DataModel::CPCSystemInstalledRamStatus *this,
        WCHAR *a2)
{
  DWORDLONG ullTotalPhys; // rdi
  signed int Error; // ebx
  ULONGLONG v5; // r9
  ULONGLONG v6; // rcx
  ULONGLONG v7; // rax
  DWORDLONG v8; // rdx
  bool v9; // al
  ULONGLONG v10; // rcx
  unsigned __int16 **v11; // r8
  signed int v12; // eax
  ULONGLONG ull; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v15; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h]
  __int64 v17; // [rsp+50h] [rbp-B8h]
  ULONGLONG TotalMemoryInKilobytes[2]; // [rsp+58h] [rbp-B0h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR v20[32]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pszBuf[32]; // [rsp+E8h] [rbp-20h] BYREF

  TotalMemoryInKilobytes[1] = -2LL;
  *a2 = 0;
  ull = 0LL;
  ullTotalPhys = 0LL;
  Buffer.dwLength = 64;
  if ( GlobalMemoryStatusEx(&Buffer) )
  {
    ullTotalPhys = Buffer.ullTotalPhys;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( !GetPhysicallyInstalledSystemMemory(TotalMemoryInKilobytes) )
  {
    v10 = ullTotalPhys;
    return (unsigned int)StrFormatByteSizeEx(v10, 1, a2, 0x80u);
  }
  Error = ULongLongMult(TotalMemoryInKilobytes[0], 0x400uLL, &ull);
  if ( Error < 0 )
    return (unsigned int)Error;
  if ( ullTotalPhys / ull >= v5 || ull / ullTotalPhys >= v5 )
  {
    v9 = 1;
  }
  else
  {
    v6 = ull >> 10;
    v7 = ull;
    v8 = ullTotalPhys;
    while ( v6 >= v5 )
    {
      v6 >>= 10;
      v7 >>= 10;
      v8 >>= 10;
    }
    v9 = 10 * abs64(v7 - v8) >= v5;
  }
  v10 = ull;
  if ( !v9 )
    return (unsigned int)StrFormatByteSizeEx(v10, 1, a2, 0x80u);
  Error = StrFormatByteSizeEx(ull, 1, pszBuf, 0x20u);
  if ( Error >= 0 )
  {
    Error = StrFormatByteSizeEx(ullTotalPhys, 1, v20, 0x20u);
    if ( Error >= 0 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      if ( (int)SystemSettings::DataModel::GetResourceStringById(
                  (SystemSettings::DataModel *)L"SystemSettings_PCSystem_MemoryDescription",
                  &v15,
                  v11) < 0 )
        v12 = ResultFromKnownLastError();
      else
        v12 = StringCchPrintfW((wchar_t *)a2, 128LL, v15, pszBuf, v20);
      Error = v12;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    }
  }
  return (unsigned int)Error;
}
