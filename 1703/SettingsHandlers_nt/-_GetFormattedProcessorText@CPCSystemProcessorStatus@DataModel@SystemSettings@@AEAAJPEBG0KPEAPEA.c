/*
 * XREFs of ?_GetFormattedProcessorText@CPCSystemProcessorStatus@DataModel@SystemSettings@@AEAAJPEBG0KPEAPEAUHSTRING__@@@Z @ 0x1801C68D8
 * Callers:
 *     ?GetValueString@CPCSystemProcessorStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C6470 (-GetValueString@CPCSystemProcessorStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x1800D028C (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPCSystemProcessorStatus::_GetFormattedProcessorText(
        SystemSettings::DataModel::CPCSystemProcessorStatus *this,
        HSTRING *a2,
        const unsigned __int16 *a3,
        int a4,
        HSTRING *a5)
{
  unsigned __int16 **v7; // r8
  int ResourceStringById; // edi
  unsigned __int16 **v9; // r8
  LPCVOID lpSource; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h]
  __int64 v13; // [rsp+48h] [rbp-C0h]
  __int64 v14; // [rsp+50h] [rbp-B8h]
  wchar_t Buffer[264]; // [rsp+58h] [rbp-B0h] BYREF

  v14 = -2LL;
  if ( a4 == 1 )
  {
    lpSource = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
    v12 = -1LL;
    v13 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_PCSystem_SingleProcFormat",
                           (STRSAFE_LPWSTR *)&lpSource,
                           v7);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::FormatMessageArgAllocHString(lpSource, a5, a2, a3);
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
    return (unsigned int)ResourceStringById;
  }
  ResourceStringById = StringCchPrintfW(Buffer, 260LL, L"%d");
  if ( ResourceStringById >= 0 )
  {
    lpSource = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
    v12 = -1LL;
    v13 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_PCSystem_MultiProcFormat",
                           (STRSAFE_LPWSTR *)&lpSource,
                           v9);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::FormatMessageArgAllocHString(lpSource, a5, a2, a3, Buffer);
    goto LABEL_8;
  }
  return (unsigned int)ResourceStringById;
}
