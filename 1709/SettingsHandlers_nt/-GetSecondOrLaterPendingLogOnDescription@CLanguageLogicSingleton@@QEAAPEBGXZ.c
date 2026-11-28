/*
 * XREFs of ?GetSecondOrLaterPendingLogOnDescription@CLanguageLogicSingleton@@QEAAPEBGXZ @ 0x1801238C4
 * Callers:
 *     ?GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D72F0 (-GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
const WCHAR *__fastcall CLanguageLogicSingleton::GetSecondOrLaterPendingLogOnDescription(CLanguageLogicSingleton *this)
{
  unsigned __int16 **v1; // r8
  const WCHAR *v2; // rbx
  unsigned __int16 v4[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]
  __int64 v6; // [rsp+38h] [rbp-10h]

  *(_QWORD *)v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
  v5 = -1LL;
  v6 = -1LL;
  SystemSettings::DataModel::GetResourceStringById(
    (SystemSettings::DataModel *)L"SystemSettings_Language_Description_Installed",
    (STRSAFE_LPWSTR *)v4,
    v1);
  v2 = &PreviousValue;
  if ( *(_QWORD *)v4 )
    v2 = *(const WCHAR **)v4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
  return v2;
}
