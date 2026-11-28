/*
 * XREFs of ??_E?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007B9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18007B038 (--1-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 */

SystemSettings::DataModel::CCollectionSetting *__fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vector deleting destructor'(
        SystemSettings::DataModel::CCollectionSetting *a1,
        char a2)
{
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
