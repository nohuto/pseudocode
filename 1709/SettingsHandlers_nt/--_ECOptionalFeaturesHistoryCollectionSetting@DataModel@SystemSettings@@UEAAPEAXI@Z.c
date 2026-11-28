/*
 * XREFs of ??_ECOptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A000C
 * Callers:
 *     ??_ECOptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180042100 (--_ECOptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18019F5E8 (--1COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *__fastcall SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::`vector deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::~COptionalFeaturesHistoryCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
