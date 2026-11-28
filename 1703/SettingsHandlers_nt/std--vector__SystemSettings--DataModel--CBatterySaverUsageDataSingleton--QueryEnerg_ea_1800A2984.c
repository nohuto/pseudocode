/*
 * XREFs of std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::_Reserve @ 0x1800A2984
 * Callers:
 *     std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::push_back @ 0x1800A2E10 (std--vector__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnerg_ea_1800A2E10.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::_Reallocate @ 0x1800A27E0 (std--vector__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnerg_ea_1800A27E0.c)
 */

void __fastcall std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::_Reserve(
        __int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( !((*(_QWORD *)(a1 + 16) - v2) >> 5) )
  {
    v3 = (v2 - *(_QWORD *)a1) >> 5;
    if ( v3 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5;
    v6 = 0LL;
    if ( 0x7FFFFFFFFFFFFFFLL - (v5 >> 1) >= v5 )
      v6 = v5 + (v5 >> 1);
    if ( v6 >= v4 )
      v4 = v6;
    std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::_Reallocate(
      (void **)a1,
      v4);
  }
}
