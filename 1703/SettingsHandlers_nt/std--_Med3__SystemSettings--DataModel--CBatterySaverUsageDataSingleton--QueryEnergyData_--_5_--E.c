/*
 * XREFs of std::_Med3__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009E1D0
 * Callers:
 *     std::_Median__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009E310 (std--_Median__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnergyData_--_5_-.c)
 * Callees:
 *     SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_::operator() @ 0x18009F618 (SystemSettings--DataModel--Utility--PriorityBasedComparison__SystemSettings--DataMo_ea_18009F618.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Med3__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4)
{
  __int128 v8; // xmm2
  __int128 v9; // xmm3
  __int128 v10; // xmm2
  __int128 v11; // xmm3
  __int128 v12; // xmm2
  __int128 v13; // xmm3
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  __int128 v15; // [rsp+40h] [rbp-30h]
  __int128 v16; // [rsp+50h] [rbp-20h] BYREF
  __int128 v17; // [rsp+60h] [rbp-10h]

  v14 = *a1;
  v15 = a1[1];
  v16 = *a2;
  v17 = a2[1];
  if ( (unsigned __int8)SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_::operator()(
                          a4,
                          &v16,
                          &v14) )
  {
    v8 = *a2;
    v9 = a2[1];
    *a2 = *a1;
    a2[1] = a1[1];
    *a1 = v8;
    a1[1] = v9;
  }
  v16 = *a2;
  v17 = a2[1];
  v14 = *a3;
  v15 = a3[1];
  if ( (unsigned __int8)SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_::operator()(
                          a4,
                          &v14,
                          &v16) )
  {
    v10 = *a3;
    v11 = a3[1];
    *a3 = *a2;
    a3[1] = a2[1];
    *a2 = v10;
    a2[1] = v11;
    v16 = *a1;
    v17 = a1[1];
    v14 = v10;
    v15 = v11;
    if ( (unsigned __int8)SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_::operator()(
                            a4,
                            &v14,
                            &v16) )
    {
      v12 = *a2;
      v13 = a2[1];
      *a2 = *a1;
      a2[1] = a1[1];
      *a1 = v12;
      a1[1] = v13;
    }
  }
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>(a4);
}
