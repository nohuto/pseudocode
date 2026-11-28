/*
 * XREFs of std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::_Reallocate @ 0x1800A27E0
 * Callers:
 *     std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::_Reserve @ 0x1800A2984 (std--vector__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnerg_ea_1800A2984.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     std::_Uninit_move__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_ @ 0x18009EDF4 (std--_Uninit_move__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnergyData_-.c)
 */

void __fastcall std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::_Reallocate(
        void **a1,
        unsigned __int64 a2)
{
  _OWORD *v4; // rdi
  signed __int64 v5; // rsi
  void *v6; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL || (v4 = operator new(32 * a2), (v6 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
  v5 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( *a1 )
    operator delete(*a1);
  a1[2] = &v4[2 * a2];
  a1[1] = (char *)v4 + (v5 & 0xFFFFFFFFFFFFFFE0uLL);
  *a1 = v4;
}
