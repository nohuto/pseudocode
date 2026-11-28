/*
 * XREFs of ??_G?$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009CAE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18009C064 (--1-$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettings@@@DataModel.c)
 */

SystemSettings::DataModel::CCollectionSetting *__fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>::`scalar deleting destructor'(
        SystemSettings::DataModel::CCollectionSetting *a1,
        char a2)
{
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
