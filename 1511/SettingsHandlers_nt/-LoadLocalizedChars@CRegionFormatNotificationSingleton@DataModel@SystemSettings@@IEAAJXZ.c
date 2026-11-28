/*
 * XREFs of ?LoadLocalizedChars@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@IEAAJXZ @ 0x1800F1D38
 * Callers:
 *     ?Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGKPEAGK@Z @ 0x1800F1F3C (-Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGK.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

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
  unsigned __int16 v11[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]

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
    word_1803A29A2 = **(_WORD **)v11;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    v12 = -1LL;
    v13 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LH",
                           (STRSAFE_LPWSTR *)v11,
                           v3);
    if ( ResourceStringById >= 0 )
    {
      word_1803A29A4 = **(_WORD **)v11;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
      v12 = -1LL;
      v13 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_UM",
                             (STRSAFE_LPWSTR *)v11,
                             v4);
      if ( ResourceStringById >= 0 )
      {
        word_1803A29A6 = **(_WORD **)v11;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
        v12 = -1LL;
        v13 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LM",
                               (STRSAFE_LPWSTR *)v11,
                               v5);
        if ( ResourceStringById >= 0 )
        {
          word_1803A29A8 = **(_WORD **)v11;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
          v12 = -1LL;
          v13 = -1LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LS",
                                 (STRSAFE_LPWSTR *)v11,
                                 v6);
          if ( ResourceStringById >= 0 )
          {
            word_1803A29AA = **(_WORD **)v11;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
            v12 = -1LL;
            v13 = -1LL;
            ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                   (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LT",
                                   (STRSAFE_LPWSTR *)v11,
                                   v7);
            if ( ResourceStringById >= 0 )
            {
              word_1803A29AC = **(_WORD **)v11;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
              v12 = -1LL;
              v13 = -1LL;
              ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                     (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LD",
                                     (STRSAFE_LPWSTR *)v11,
                                     v8);
              if ( ResourceStringById >= 0 )
              {
                word_1803A29AE = **(_WORD **)v11;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
                v12 = -1LL;
                v13 = -1LL;
                ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                       (SystemSettings::DataModel *)L"SystemSettings_DateTime_RegionFormat_LY",
                                       (STRSAFE_LPWSTR *)v11,
                                       v9);
                if ( ResourceStringById >= 0 )
                  word_1803A29B0 = **(_WORD **)v11;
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
