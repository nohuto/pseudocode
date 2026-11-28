/*
 * XREFs of ??_GCOptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A00D0
 * Callers:
 *     ??_ECOptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180042130 (--_ECOptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18019FA4C (--1COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *__fastcall SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::~COptionalFeaturesInstallableCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
