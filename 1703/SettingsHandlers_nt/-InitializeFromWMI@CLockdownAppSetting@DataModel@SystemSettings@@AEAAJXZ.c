/*
 * XREFs of ?InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801CBE90
 * Callers:
 *     ?GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801CB980 (-GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?get_IsEnabled@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CC450 (-get_IsEnabled@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801CBAFC (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::InitializeFromWMI(
        SystemSettings::DataModel::CLockdownAppSetting *this)
{
  int LockdownInfoFromWMI; // ebx
  unsigned __int16 *v4[3]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v5[3]; // [rsp+38h] [rbp-18h] BYREF

  LockdownInfoFromWMI = 0;
  if ( !*((_BYTE *)this + 329) )
  {
    memset(v5, 0, sizeof(v5));
    memset(v4, 0, sizeof(v4));
    LockdownInfoFromWMI = GetLockdownInfoFromWMI(v5, v4);
    if ( LockdownInfoFromWMI >= 0 )
      LockdownInfoFromWMI = SystemSettings::DataModel::CLockdownAppSetting::Initialize(
                              this,
                              (const WCHAR *)v5[0],
                              (char *)v4[0]);
    *((_BYTE *)this + 329) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
  }
  return (unsigned int)LockdownInfoFromWMI;
}
