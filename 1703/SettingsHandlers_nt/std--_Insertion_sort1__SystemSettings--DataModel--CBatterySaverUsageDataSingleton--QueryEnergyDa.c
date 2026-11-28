/*
 * XREFs of std::_Insertion_sort1__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_ @ 0x18009DFAC
 * Callers:
 *     std::_Sort__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64___int64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009E63C (std--_Sort__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnergyData_--_5_--E.c)
 * Callees:
 *     SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_::operator() @ 0x18009F618 (SystemSettings--DataModel--Utility--PriorityBasedComparison__SystemSettings--DataMo_ea_18009F618.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Insertion_sort1__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_____ptr64_SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_(
        _OWORD *a1,
        _OWORD *a2,
        __int64 a3)
{
  _OWORD *i; // rbx
  _OWORD *v7; // r15
  _OWORD *j; // rax
  _OWORD *k; // rsi
  __int128 v10; // [rsp+28h] [rbp-79h]
  __int128 v11; // [rsp+38h] [rbp-69h]
  _OWORD v12[2]; // [rsp+58h] [rbp-49h] BYREF
  _OWORD v13[2]; // [rsp+78h] [rbp-29h] BYREF
  _OWORD v14[2]; // [rsp+98h] [rbp-9h] BYREF
  _OWORD v15[2]; // [rsp+B8h] [rbp+17h] BYREF

  if ( a1 != a2 )
  {
    for ( i = a1 + 2; i != a2; i += 2 )
    {
      v7 = i;
      v10 = *i;
      v11 = i[1];
      v12[0] = *a1;
      v12[1] = a1[1];
      v13[0] = *i;
      v13[1] = i[1];
      if ( (unsigned __int8)SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_::operator()(
                              a3,
                              v13,
                              v12) )
      {
        for ( j = i; j != a1; j[3] = j[1] )
        {
          j -= 2;
          j[2] = *j;
        }
        *a1 = v10;
        a1[1] = v11;
      }
      else
      {
        for ( k = i; ; v7 = k )
        {
          k -= 2;
          v14[0] = *k;
          v14[1] = k[1];
          v15[0] = v10;
          v15[1] = v11;
          if ( !(unsigned __int8)SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_::operator()(
                                   a3,
                                   v15,
                                   v14) )
            break;
          *v7 = *k;
          v7[1] = k[1];
        }
        *v7 = v10;
        v7[1] = v11;
      }
    }
  }
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>(a3);
}
