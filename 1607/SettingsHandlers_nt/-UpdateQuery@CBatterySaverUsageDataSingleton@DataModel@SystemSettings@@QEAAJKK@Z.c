/*
 * XREFs of ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z @ 0x18008EE54
 * Callers:
 *     ?DoGetValueAsyncWork@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x18008AFE0 (-DoGetValueAsyncWork@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetAppSource@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x18008E094 (-SetAppSource@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z.c)
 *     ?SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x18008E618 (-SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z.c)
 * Callees:
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?QueryAllApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18008D870 (-QueryAllApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?QueryAlwaysApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18008DA60 (-QueryAlwaysApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?QueryEnergyData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJKH@Z @ 0x18008DB60 (-QueryEnergyData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJKH@Z.c)
 */

int __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::UpdateQuery(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned int a2,
        int a3)
{
  int result; // eax
  int v7; // r8d

  result = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)this);
  if ( result >= 0 )
  {
    if ( !a2 )
      a2 = *((_DWORD *)this + 71);
    if ( !a3 )
    {
      a3 = *((_DWORD *)this + 72);
      if ( !a3 )
      {
LABEL_6:
        v7 = 0;
        return SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData(this, a2, v7);
      }
    }
    if ( a3 == 1 )
    {
      result = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryAllApps(this);
      if ( result < 0 )
        return result;
      goto LABEL_6;
    }
    if ( a3 == 2 )
    {
      result = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryAlwaysApps(this);
      if ( result >= 0 )
      {
        v7 = 1;
        return SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData(this, a2, v7);
      }
    }
  }
  return result;
}
