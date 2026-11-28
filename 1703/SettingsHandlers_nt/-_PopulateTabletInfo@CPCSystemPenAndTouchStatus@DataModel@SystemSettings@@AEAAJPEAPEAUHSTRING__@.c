/*
 * XREFs of ?_PopulateTabletInfo@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C6EB8
 * Callers:
 *     ?GetValueString@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C6460 (-GetValueString@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x1800D028C (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CPCSystemPenAndTouchStatus::_PopulateTabletInfo(
        SystemSettings::DataModel::CPCSystemPenAndTouchStatus *this,
        HSTRING *a2)
{
  int SystemMetrics; // r14d
  char v4; // bl
  bool v5; // r15
  HSTRING *v6; // r8
  unsigned __int16 **v7; // r8
  wchar_t *v8; // rcx
  int ResourceStringById; // ebx
  wchar_t *v10; // rcx
  unsigned __int16 **v11; // r8
  wchar_t *v12; // rcx
  LPCVOID lpSource; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D8h]
  __int64 v16; // [rsp+38h] [rbp-D0h]
  _QWORD v17[5]; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING Buffer[66]; // [rsp+68h] [rbp-A0h] BYREF

  v17[3] = -2LL;
  SystemMetrics = GetSystemMetrics(95);
  v4 = GetSystemMetrics(94);
  v5 = (unsigned int)GetTouchValidationStatus(0LL) == 1;
  StringCchPrintfW((wchar_t *)Buffer, 260LL, L"%d", (unsigned int)SystemMetrics);
  memset(v17, 0, 24);
  if ( (v4 & 0xC) == 0 )
  {
    if ( (v4 & 3) != 0 )
    {
      if ( SystemMetrics > 1 )
      {
        lpSource = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
        v15 = -1LL;
        v16 = -1LL;
        v12 = L"SystemSettings_PCSystem_PenTouchNOpenFullFormat";
        if ( !v5 )
          v12 = L"SystemSettings_PCSystem_PenTouchNOpenLimitedFormat";
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)v12,
                               (STRSAFE_LPWSTR *)&lpSource,
                               v11);
        if ( ResourceStringById >= 0 )
          ResourceStringById = SystemSettings::DataModel::FormatMessageArgAllocHString(lpSource, a2, Buffer);
        goto LABEL_17;
      }
      v10 = L"SystemSettings_PCSystem_PenTouchNOpenSingleTouch";
    }
    else
    {
      v10 = L"SystemSettings_PCSystem_PenTouchNOpenNoTouch";
    }
LABEL_20:
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a2, v6);
    goto LABEL_21;
  }
  if ( (v4 & 3) == 0 )
  {
    v10 = L"SystemSettings_PCSystem_PenTouchPenSupport";
    goto LABEL_20;
  }
  if ( SystemMetrics <= 1 )
  {
    v10 = L"SystemSettings_PCSystem_PenTouchSingleTouch";
    goto LABEL_20;
  }
  lpSource = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
  v15 = -1LL;
  v16 = -1LL;
  v8 = L"SystemSettings_PCSystem_PenTouchFullFormat";
  if ( !v5 )
    v8 = L"SystemSettings_PCSystem_PenTouchLimitedFormat";
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)v8,
                         (STRSAFE_LPWSTR *)&lpSource,
                         v7);
  if ( ResourceStringById >= 0 )
    ResourceStringById = SystemSettings::DataModel::FormatMessageArgAllocHString(lpSource, a2, Buffer);
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
LABEL_21:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  return (unsigned int)ResourceStringById;
}
