/*
 * XREFs of ??_G?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089C90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180089574 (--1-$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 */

SystemSettings::DataModel::CListSetting *__fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>::`scalar deleting destructor'(
        SystemSettings::DataModel::CListSetting *a1,
        char a2)
{
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
