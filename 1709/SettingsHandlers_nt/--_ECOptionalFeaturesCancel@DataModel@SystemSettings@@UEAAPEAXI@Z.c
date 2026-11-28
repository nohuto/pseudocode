/*
 * XREFs of ??_ECOptionalFeaturesCancel@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18019FFAC
 * Callers:
 *     ??_ECOptionalFeaturesCancel@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800420E0 (--_ECOptionalFeaturesCancel@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesCancel@DataModel@SystemSettings@@UEAA@XZ @ 0x18019F444 (--1COptionalFeaturesCancel@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesCancel *__fastcall SystemSettings::DataModel::COptionalFeaturesCancel::`vector deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesCancel *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesCancel::~COptionalFeaturesCancel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
