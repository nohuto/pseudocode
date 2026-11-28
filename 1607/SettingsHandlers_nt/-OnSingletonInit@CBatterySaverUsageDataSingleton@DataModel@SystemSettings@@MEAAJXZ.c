/*
 * XREFs of ?OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18008D830
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18008AAAC (-CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetStateRepositoryPackageStatics@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18008CAE8 (-GetStateRepositoryPackageStatics@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAA.c)
 *     ?GetStateRepositoryPackages@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18008CB34 (-GetStateRepositoryPackages@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18008FD64 (-getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::OnSingletonInit(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  __int64 result; // rax
  const unsigned __int16 *v3; // rdx

  result = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::getDeviceVolumes(this);
  if ( (int)result >= 0 )
  {
    result = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetStateRepositoryPackageStatics(this, v3);
    if ( (int)result >= 0 )
    {
      result = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CreatePackageMap(this);
      if ( (int)result >= 0 )
        return SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetStateRepositoryPackages(this);
    }
  }
  return result;
}
