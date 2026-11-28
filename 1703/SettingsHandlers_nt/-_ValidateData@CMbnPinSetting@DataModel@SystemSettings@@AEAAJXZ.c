/*
 * XREFs of ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B6C08
 * Callers:
 *     ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800B2710 (-Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1800B0C20 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B4ABC (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::_ValidateData(const WCHAR **this)
{
  const WCHAR **v1; // rsi
  unsigned int v3; // ebx
  char *v4; // rbx
  unsigned __int16 **v5; // r8
  wchar_t *v6; // rcx

  v1 = this + 42;
  v3 = 0;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         this + 42,
         this + 45) == 2 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           v1,
           this + 39) != 2 )
      return v3;
    v4 = (char *)(this + 48);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 48));
    v6 = L"SystemSettings_Connections_MobileBroadband_ErrorOldNewSame";
  }
  else
  {
    v4 = (char *)(this + 48);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 48));
    v6 = L"SystemSettings_Connections_MobileBroadband_ErrorNewRenewDifferent";
  }
  *((_QWORD *)v4 + 1) = -1LL;
  *((_QWORD *)v4 + 2) = -1LL;
  SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, (STRSAFE_LPWSTR *)v4, v5);
  v3 = -2147024809;
  if ( *((_DWORD *)this + 102) != 3 )
  {
    SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)this);
    *((_DWORD *)this + 102) = 3;
  }
  return v3;
}
