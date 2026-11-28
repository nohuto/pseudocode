/*
 * XREFs of ??0?$PriorityChecker@W4AppType@DataModel@SystemSettings@@@Utility@DataModel@SystemSettings@@QEAA@AEBV?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x18009F034
 * Callers:
 *     ?QueryEnergyData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJKH@Z @ 0x1800A158C (-QueryEnergyData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJKH@Z.c)
 * Callees:
 *     ??4?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18009F360 (--4-$vector@W4AppType@DataModel@SystemSettings@@V-$allocator@W4AppType@DataModel@SystemSettings@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::DataModel::Utility::PriorityChecker<enum SystemSettings::DataModel::AppType>::PriorityChecker<enum SystemSettings::DataModel::AppType>(
        _QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<enum SystemSettings::DataModel::AppType>::operator=(a1);
  return a1;
}
