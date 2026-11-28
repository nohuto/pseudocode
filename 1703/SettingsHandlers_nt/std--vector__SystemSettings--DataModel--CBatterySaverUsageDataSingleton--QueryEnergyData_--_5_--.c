/*
 * XREFs of std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::_vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___ @ 0x18009F2DC
 * Callers:
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_1_::dtor$0 @ 0x1800A199F (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnergyData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::_vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
