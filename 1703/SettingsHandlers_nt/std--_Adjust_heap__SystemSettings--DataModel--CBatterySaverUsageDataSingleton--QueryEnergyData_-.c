/*
 * XREFs of std::_Adjust_heap__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64___int64__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009D174
 * Callers:
 *     std::_Make_heap__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64___int64__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009E104 (std--_Make_heap__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnergyData_--_.c)
 *     std::_Pop_heap_0__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009E45C (std--_Pop_heap_0__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnergyData_--.c)
 * Callees:
 *     std::_Push_heap__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64___int64__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009E53C (std--_Push_heap__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnergyData_--_.c)
 *     ??0?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18009F084 (--0-$vector@W4AppType@DataModel@SystemSettings@@V-$allocator@W4AppType@DataModel@SystemSettings@.c)
 *     SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_::operator() @ 0x18009F618 (SystemSettings--DataModel--Utility--PriorityBasedComparison__SystemSettings--DataMo_ea_18009F618.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Adjust_heap__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64___int64__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  __int64 v7; // rbx
  int v9; // r13d
  __int64 i; // rdi
  __int64 v11; // rbx
  __int128 v12; // [rsp+40h] [rbp-40h] BYREF
  __int128 v13; // [rsp+50h] [rbp-30h]
  _OWORD v14[2]; // [rsp+60h] [rbp-20h] BYREF

  v7 = a2;
  v9 = a2;
  for ( i = 2 * a2 + 2; i < a3; i = 2 * i + 2 )
  {
    v12 = *(_OWORD *)(32 * i + a1 - 32);
    v13 = *(_OWORD *)(32 * i + a1 - 16);
    v14[0] = *(_OWORD *)(32 * i + a1);
    v14[1] = *(_OWORD *)(32 * i + a1 + 16);
    if ( (unsigned __int8)SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_::operator()(
                            a5,
                            v14,
                            &v12) )
      --i;
    v11 = 32 * v7;
    *(_OWORD *)(v11 + a1) = *(_OWORD *)(32 * i + a1);
    *(_OWORD *)(v11 + a1 + 16) = *(_OWORD *)(32 * i + a1 + 16);
    v7 = i;
  }
  if ( i == a3 )
  {
    v7 *= 32LL;
    *(_OWORD *)(v7 + a1) = *(_OWORD *)(32 * a3 + a1 - 32);
    *(_OWORD *)(v7 + a1 + 16) = *(_OWORD *)(32 * a3 + a1 - 16);
    LODWORD(v7) = a3 - 1;
  }
  std::vector<enum SystemSettings::DataModel::AppType>::vector<enum SystemSettings::DataModel::AppType>(&v12, a5);
  *((_QWORD *)&v13 + 1) = *(_QWORD *)(a5 + 24);
  std::_Push_heap__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64___int64__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___(
    a1,
    v7,
    v9,
    a4,
    (__int64)&v12);
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>(a5);
}
