/*
 * XREFs of ?_Initialize@CJapaneseIME_UserWord@DataModel@SystemSettings@@AEAAJXZ @ 0x18015EC24
 * Callers:
 *     ?CreateInstance@CJapaneseIME_UserWord@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013B26C (-CreateInstance@CJapaneseIME_UserWord@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x180141B58 (-GetLogicInstance@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_G.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::_Initialize(
        SystemSettings::DataModel::CJapaneseIME_UserWord *this)
{
  char *v1; // rbx
  unsigned __int16 **v3; // r8
  __int64 result; // rax
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8
  __int64 v7; // rcx

  v1 = (char *)this + 328;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 328);
  *((_QWORD *)v1 + 1) = -1LL;
  *((_QWORD *)v1 + 2) = -1LL;
  result = SystemSettings::DataModel::GetResourceStringById(
             (SystemSettings::DataModel *)L"SystemSettings_Language_JapaneseIME_UserWordWordLengthErrorMessage",
             (STRSAFE_LPWSTR *)v1,
             v3);
  if ( (int)result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 352);
    *((_QWORD *)this + 45) = -1LL;
    *((_QWORD *)this + 46) = -1LL;
    result = SystemSettings::DataModel::GetResourceStringById(
               (SystemSettings::DataModel *)L"SystemSettings_Language_JapaneseIME_UserWordCharacterErrorMessage",
               (STRSAFE_LPWSTR *)this + 44,
               v5);
    if ( (int)result >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 376);
      *((_QWORD *)this + 48) = -1LL;
      *((_QWORD *)this + 49) = -1LL;
      result = SystemSettings::DataModel::GetResourceStringById(
                 (SystemSettings::DataModel *)L"SystemSettings_Language_JapaneseIME_UserWordReadingLengthErrorMessage",
                 (STRSAFE_LPWSTR *)this + 47,
                 v6);
      if ( (int)result >= 0 )
        return CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::GetLogicInstance(
                 v7,
                 (__int64 *)this + 30);
    }
  }
  return result;
}
