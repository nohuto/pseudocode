/*
 * XREFs of ?_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B47FC
 * Callers:
 *     ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800B2710 (-Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x1800B49A4 (-_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B4ABC (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_CheckError(STRSAFE_LPWSTR *this)
{
  unsigned __int16 **v2; // r8

  if ( *((_DWORD *)this + 102) != 1 )
  {
    SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)this);
    *((_DWORD *)this + 102) = 1;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 48));
  this[49] = (STRSAFE_LPWSTR)-1LL;
  this[50] = (STRSAFE_LPWSTR)-1LL;
  SystemSettings::DataModel::GetResourceStringById(
    (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_ErrorUnknown",
    this + 48,
    v2);
}
