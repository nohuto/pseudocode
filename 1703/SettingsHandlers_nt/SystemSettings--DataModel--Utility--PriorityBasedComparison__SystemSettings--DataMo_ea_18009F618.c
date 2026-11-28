/*
 * XREFs of SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_::operator() @ 0x18009F618
 * Callers:
 *     std::_Adjust_heap__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64___int64__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009D174 (std--_Adjust_heap__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnergyData_-.c)
 *     std::_Insertion_sort1__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_ @ 0x18009DFAC (std--_Insertion_sort1__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnergyDa.c)
 *     std::_Med3__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009E1D0 (std--_Med3__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnergyData_--_5_--E.c)
 *     std::_Push_heap__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64___int64__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009E53C (std--_Push_heap__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnergyData_--_.c)
 *     std::_Unguarded_partition__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009E9B0 (std--_Unguarded_partition__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEner.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_::operator()(
        __int64 a1,
        __int128 *a2,
        __int128 *a3)
{
  __int128 v4; // xmm1
  int v6; // eax
  __int128 v7; // xmm1
  int v8; // esi
  __int64 (__fastcall *v9)(__int128 *); // rax
  int v10; // eax
  _DWORD *v11; // rdx
  int v12; // r8d
  _DWORD *i; // rcx
  _DWORD *v14; // rax
  __int64 v15; // rcx
  __int128 v17; // [rsp+20h] [rbp-28h] BYREF
  __int128 v18; // [rsp+30h] [rbp-18h]

  v4 = a2[1];
  v17 = *a2;
  v18 = v4;
  v6 = (*(__int64 (__fastcall **)(__int128 *))(a1 + 24))(&v17);
  v7 = a3[1];
  v8 = v6;
  v9 = *(__int64 (__fastcall **)(__int128 *))(a1 + 24);
  v17 = *a3;
  v18 = v7;
  v10 = v9(&v17);
  v11 = *(_DWORD **)(a1 + 8);
  v12 = v10;
  for ( i = *(_DWORD **)a1; i != v11 && *i != v8; ++i )
    ;
  v14 = *(_DWORD **)a1;
  v15 = ((__int64)i - *(_QWORD *)a1) >> 2;
  while ( v14 != v11 && *v14 != v12 )
    ++v14;
  return v15 > ((__int64)v14 - *(_QWORD *)a1) >> 2 || v12 == v8;
}
