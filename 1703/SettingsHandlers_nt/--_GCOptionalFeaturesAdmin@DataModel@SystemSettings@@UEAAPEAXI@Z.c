/*
 * XREFs of ??_GCOptionalFeaturesAdmin@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801CEF00
 * Callers:
 *     ??_ECOptionalFeaturesAdmin@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180045BD0 (--_ECOptionalFeaturesAdmin@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesAdmin@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CE6C4 (--1COptionalFeaturesAdmin@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::COptionalFeaturesAdmin::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesAdmin::~COptionalFeaturesAdmin(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
