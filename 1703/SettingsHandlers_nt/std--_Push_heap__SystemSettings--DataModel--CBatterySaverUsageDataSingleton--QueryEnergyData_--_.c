/*
 * XREFs of std::_Push_heap__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64___int64__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009E53C
 * Callers:
 *     std::_Adjust_heap__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64___int64__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009D174 (std--_Adjust_heap__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnergyData_-.c)
 * Callees:
 *     SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_::operator() @ 0x18009F618 (SystemSettings--DataModel--Utility--PriorityBasedComparison__SystemSettings--DataMo_ea_18009F618.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Push_heap__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64___int64__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        __int64 a5)
{
  __int64 v7; // rbx
  __int64 v9; // rax
  bool i; // cc
  __int64 v11; // rbp
  __int64 v12; // rbx
  __int64 v13; // r14
  __int64 v14; // rbx
  _OWORD v15[2]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v16[2]; // [rsp+50h] [rbp-38h] BYREF

  v7 = a2;
  v9 = (a2 - 1) / 2;
  for ( i = a3 < a2; ; i = a3 < v13 )
  {
    v13 = v9;
    if ( !i )
      break;
    v15[0] = *a4;
    v15[1] = a4[1];
    v11 = 32 * v9;
    v16[0] = *(_OWORD *)(a1 + 32 * v9);
    v16[1] = *(_OWORD *)(a1 + 32 * v9 + 16);
    if ( !(unsigned __int8)SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_::operator()(
                             a5,
                             v16,
                             v15) )
      break;
    v12 = 32 * v7;
    *(_OWORD *)(v12 + a1) = *(_OWORD *)(a1 + 32 * v13);
    *(_OWORD *)(v12 + a1 + 16) = *(_OWORD *)(a1 + v11 + 16);
    v7 = v13;
    v9 = (v13 - 1) / 2;
  }
  v14 = 32 * v7;
  *(_OWORD *)(v14 + a1) = *a4;
  *(_OWORD *)(v14 + a1 + 16) = a4[1];
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>(a5);
}
