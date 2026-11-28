/*
 * XREFs of ?LoadLocalizedChars@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@IEAAJXZ @ 0x1800C4C34
 * Callers:
 *     ?Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGKPEAGK@Z @ 0x1800C4E48 (-Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGK.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::LoadLocalizedChars(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this)
{
  unsigned __int16 **v1; // r8
  int ResourceStringById; // ebx
  unsigned __int16 **v3; // r8
  unsigned __int16 **v4; // r8
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // r8
  unsigned __int16 **v9; // r8
  unsigned __int16 v11[4]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+38h] [rbp-8h]

  *(_QWORD *)v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  v12 = -1LL;
  v13 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_UH",
                         (STRSAFE_LPWSTR *)v11,
                         v1);
  if ( ResourceStringById >= 0 )
  {
    word_1803B9202 = **(_WORD **)v11;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    v12 = -1LL;
    v13 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LH",
                           (STRSAFE_LPWSTR *)v11,
                           v3);
    if ( ResourceStringById >= 0 )
    {
      word_1803B9204 = **(_WORD **)v11;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
      v12 = -1LL;
      v13 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_UM",
                             (STRSAFE_LPWSTR *)v11,
                             v4);
      if ( ResourceStringById >= 0 )
      {
        word_1803B9206 = **(_WORD **)v11;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
        v12 = -1LL;
        v13 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LM",
                               (STRSAFE_LPWSTR *)v11,
                               v5);
        if ( ResourceStringById >= 0 )
        {
          word_1803B9208 = **(_WORD **)v11;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
          v12 = -1LL;
          v13 = -1LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LS",
                                 (STRSAFE_LPWSTR *)v11,
                                 v6);
          if ( ResourceStringById >= 0 )
          {
            word_1803B920A = **(_WORD **)v11;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
            v12 = -1LL;
            v13 = -1LL;
            ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                   (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LT",
                                   (STRSAFE_LPWSTR *)v11,
                                   v7);
            if ( ResourceStringById >= 0 )
            {
              word_1803B920C = **(_WORD **)v11;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
              v12 = -1LL;
              v13 = -1LL;
              ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                     (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LD",
                                     (STRSAFE_LPWSTR *)v11,
                                     v8);
              if ( ResourceStringById >= 0 )
              {
                word_1803B920E = **(_WORD **)v11;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
                v12 = -1LL;
                v13 = -1LL;
                ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                       (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LY",
                                       (STRSAFE_LPWSTR *)v11,
                                       v9);
                if ( ResourceStringById >= 0 )
                  word_1803B9210 = **(_WORD **)v11;
              }
            }
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  return (unsigned int)ResourceStringById;
}
