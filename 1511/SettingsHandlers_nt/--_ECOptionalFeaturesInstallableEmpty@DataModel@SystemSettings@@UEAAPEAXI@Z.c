/*
 * XREFs of ??_ECOptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801BFC60
 * Callers:
 *     <none>
 * Callees:
 *     ??1COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BF3D8 (--1COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesInstallableEmpty *__fastcall SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vector deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesInstallableEmpty *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::~COptionalFeaturesInstallableEmpty(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
