/*
 * XREFs of ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x1800A0898
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18009DEC0 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180087644 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A06F8 (-_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A09B0 (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_CheckOperatorError(
        SystemSettings::DataModel::CMbnPinSetting *this,
        int a2,
        unsigned int a3)
{
  unsigned __int16 **v5; // r8
  STRSAFE_LPWSTR *v6; // rdx
  wchar_t *v7; // rcx

  if ( a2 == -2141945326 )
  {
    if ( *((_DWORD *)this + 106) != 2 )
    {
      SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage(this);
      *((_DWORD *)this + 106) = 2;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 400);
    v6 = (STRSAFE_LPWSTR *)((char *)this + 400);
    *((_QWORD *)this + 51) = -1LL;
    *((_QWORD *)this + 52) = -1LL;
    if ( a3 == -1 )
    {
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_ErrorPinUnknownAttempts",
        v6,
        v5);
    }
    else
    {
      v7 = L"SystemSettings_Connections_MobileBroadband_ErrorPinLastAttempt";
      if ( a3 != 1 )
        v7 = L"SystemSettings_Connections_MobileBroadband_ErrorPinMoreAttempts";
      SystemSettings::DataModel::FormatResourceMessageArgAlloc(
        (SystemSettings::DataModel *)v7,
        v6,
        (unsigned __int16 **)a3);
    }
  }
  else
  {
    SystemSettings::DataModel::CMbnPinSetting::_CheckError((STRSAFE_LPWSTR *)this);
  }
}
