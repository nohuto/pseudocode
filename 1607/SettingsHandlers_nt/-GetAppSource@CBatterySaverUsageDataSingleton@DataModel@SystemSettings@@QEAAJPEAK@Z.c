/*
 * XREFs of ?GetAppSource@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z @ 0x18008B39C
 * Callers:
 *     ?GetNamedValue@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008BC80 (-GetNamedValue@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?GetValue@CBatterySaverUsageAppSource@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18008CCC0 (-GetValue@CBatterySaverUsageAppSource@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?_InsertNewAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@NNNPEAUHSTRING__@@_N@Z @ 0x18008F114 (-_InsertNewAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@.c)
 * Callees:
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetAppSource(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned int *a2)
{
  __int64 result; // rax

  result = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
  if ( (int)result >= 0 )
  {
    *a2 = HIDWORD(qword_18044D2DC);
    return (unsigned int)result;
  }
  return result;
}
