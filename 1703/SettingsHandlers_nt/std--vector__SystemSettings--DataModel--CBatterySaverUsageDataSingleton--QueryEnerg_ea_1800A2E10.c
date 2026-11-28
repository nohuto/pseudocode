/*
 * XREFs of std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::push_back @ 0x1800A2E10
 * Callers:
 *     ?QueryEnergyData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJKH@Z @ 0x1800A158C (-QueryEnergyData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJKH@Z.c)
 * Callees:
 *     std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::_Reserve @ 0x1800A2984 (std--vector__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnerg_ea_1800A2984.c)
 */

void __fastcall std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::push_back(
        __int64 *a1,
        _OWORD *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v5; // rdi
  _OWORD *v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rdi
  _OWORD *v9; // rax

  v2 = a1[1];
  if ( (unsigned __int64)a2 >= v2 || *a1 > (unsigned __int64)a2 )
  {
    if ( v2 == a1[2] )
      std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::_Reserve((__int64)a1);
    v9 = (_OWORD *)a1[1];
    if ( v9 )
    {
      *v9 = *a2;
      v9[1] = a2[1];
    }
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    if ( v2 == a1[2] )
      std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::_Reserve((__int64)a1);
    v6 = (_OWORD *)a1[1];
    if ( v6 )
    {
      v7 = *a1;
      v8 = v5 & 0xFFFFFFFFFFFFFFE0uLL;
      *v6 = *(_OWORD *)(v8 + *a1);
      v6[1] = *(_OWORD *)(v8 + v7 + 16);
    }
  }
  a1[1] += 32LL;
}
