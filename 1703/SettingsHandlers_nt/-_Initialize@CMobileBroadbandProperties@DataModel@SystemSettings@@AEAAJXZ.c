/*
 * XREFs of ?_Initialize@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B54CC
 * Callers:
 *     ?DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ @ 0x1800B11D0 (-DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?get_IsApplicable@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B6F50 (-get_IsApplicable@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BA42C (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_Initialize(
        SystemSettings::DataModel::CMobileBroadbandProperties *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 264) )
  {
    *((_BYTE *)this + 264) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(
      *((char **)this + 34),
      (__int64)this);
    result = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
               *((_QWORD *)this + 34),
               3LL,
               (char *)this + 280);
    if ( (int)result >= 0 )
      *((_BYTE *)this + 864) = 1;
  }
  return result;
}
