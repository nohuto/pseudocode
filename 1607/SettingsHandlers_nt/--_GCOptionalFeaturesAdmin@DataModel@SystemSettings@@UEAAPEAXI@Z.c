/*
 * XREFs of ??_GCOptionalFeaturesAdmin@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801EADE8
 * Callers:
 *     ??_ECOptionalFeaturesAdmin@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180042870 (--_ECOptionalFeaturesAdmin@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesAdmin@DataModel@SystemSettings@@UEAA@XZ @ 0x1801E99F0 (--1COptionalFeaturesAdmin@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesAdmin *__fastcall SystemSettings::DataModel::COptionalFeaturesAdmin::`scalar deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesAdmin *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesAdmin::~COptionalFeaturesAdmin(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
