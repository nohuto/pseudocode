/*
 * XREFs of ??_ECOptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801EAFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@UEAA@XZ @ 0x1801EA840 (--1COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *__fastcall SystemSettings::DataModel::COptionalFeaturesInstalledEmpty::`vector deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesInstalledEmpty::~COptionalFeaturesInstalledEmpty(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
