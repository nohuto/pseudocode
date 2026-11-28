/*
 * XREFs of std::_Median__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009E310
 * Callers:
 *     std::_Unguarded_partition__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009E9B0 (std--_Unguarded_partition__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEner.c)
 * Callees:
 *     std::_Med3__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009E1D0 (std--_Med3__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnergyData_--_5_--E.c)
 *     ??0?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18009F084 (--0-$vector@W4AppType@DataModel@SystemSettings@@V-$allocator@W4AppType@DataModel@SystemSettings@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Median__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int128 *v11; // r8
  __int128 *v12; // rcx
  _BYTE v13[24]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]

  v8 = ((char *)a3 - (char *)a1) >> 5;
  if ( v8 <= 40 )
  {
    std::vector<enum SystemSettings::DataModel::AppType>::vector<enum SystemSettings::DataModel::AppType>(v13, a4);
    v11 = a3;
    v12 = a1;
  }
  else
  {
    v9 = (v8 + 1) / 8;
    std::vector<enum SystemSettings::DataModel::AppType>::vector<enum SystemSettings::DataModel::AppType>(v13, a4);
    v14 = *(_QWORD *)(a4 + 24);
    v10 = v9 << 6;
    v9 *= 32LL;
    std::_Med3__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___(
      a1,
      (__int128 *)((char *)a1 + v9),
      (__int128 *)((char *)a1 + v10),
      (__int64)v13);
    std::vector<enum SystemSettings::DataModel::AppType>::vector<enum SystemSettings::DataModel::AppType>(v13, a4);
    v14 = *(_QWORD *)(a4 + 24);
    std::_Med3__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___(
      (__int128 *)((char *)a2 - v9),
      a2,
      (__int128 *)((char *)a2 + v9),
      (__int64)v13);
    std::vector<enum SystemSettings::DataModel::AppType>::vector<enum SystemSettings::DataModel::AppType>(v13, a4);
    v14 = *(_QWORD *)(a4 + 24);
    std::_Med3__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___(
      (__int128 *)((char *)a3 - v10),
      (__int128 *)((char *)a3 - v9),
      a3,
      (__int64)v13);
    std::vector<enum SystemSettings::DataModel::AppType>::vector<enum SystemSettings::DataModel::AppType>(v13, a4);
    v11 = (__int128 *)((char *)a3 - v9);
    v12 = (__int128 *)((char *)a1 + v9);
  }
  v14 = *(_QWORD *)(a4 + 24);
  std::_Med3__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___(
    v12,
    a2,
    v11,
    (__int64)v13);
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>(a4);
}
