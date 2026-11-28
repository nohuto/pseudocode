/*
 * XREFs of ??_E?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800342B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180034110 (--1-$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 */

SystemSettings::DataModel::CListSetting *__fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::`vector deleting destructor'(
        SystemSettings::DataModel::CListSetting *a1,
        char a2)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
