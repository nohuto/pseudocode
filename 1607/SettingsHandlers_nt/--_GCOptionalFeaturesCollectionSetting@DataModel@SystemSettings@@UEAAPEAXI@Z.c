/*
 * XREFs of ??_GCOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801EAE58
 * Callers:
 *     ??_ECOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180042890 (--_ECOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801E9D14 (--1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesCollectionSetting *__fastcall SystemSettings::DataModel::COptionalFeaturesCollectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesCollectionSetting::~COptionalFeaturesCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
