/*
 * XREFs of _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor$0 @ 0x180045A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::~CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>(*(_QWORD *)(a2 + 64));
}
