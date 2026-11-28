/*
 * XREFs of ??_ECActivationPartialPK@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003AB08
 * Callers:
 *     ??_ECActivationPartialPK@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180014650 (--_ECActivationPartialPK@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CActivationPartialPK@DataModel@SystemSettings@@UEAA@XZ @ 0x18003A02C (--1CActivationPartialPK@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationPartialPK *__fastcall SystemSettings::DataModel::CActivationPartialPK::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationPartialPK *this,
        char a2)
{
  SystemSettings::DataModel::CActivationPartialPK::~CActivationPartialPK(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
