/*
 * XREFs of ?_Initialize@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B7C30
 * Callers:
 *     ?GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x1800B7400 (-GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BA42C (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetWlanNetworkConnectionAttributes@@YAJAEBU_GUID@@PEAU_WLAN_CONNECTION_ATTRIBUTES@@@Z @ 0x1800BCC34 (-GetWlanNetworkConnectionAttributes@@YAJAEBU_GUID@@PEAU_WLAN_CONNECTION_ATTRIBUTES@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_Initialize(
        SystemSettings::DataModel::CWifiAdapterProperties *this)
{
  __int64 result; // rax
  unsigned int v3; // edx

  *((_BYTE *)this + 240) = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(
    *((char **)this + 31),
    (__int64)this);
  result = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
             *((_QWORD *)this + 31),
             2LL,
             (char *)this + 256);
  if ( (int)result >= 0 )
  {
    v3 = *((_DWORD *)this + 69) - 2;
    *((_BYTE *)this + 1452) = 1;
    if ( v3 <= 1 )
      return GetWlanNetworkConnectionAttributes(
               (GUID *)this + 16,
               (struct _WLAN_CONNECTION_ATTRIBUTES *)((char *)this + 848));
  }
  return result;
}
