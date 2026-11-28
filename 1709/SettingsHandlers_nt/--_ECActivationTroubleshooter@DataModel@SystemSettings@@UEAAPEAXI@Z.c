/*
 * XREFs of ??_ECActivationTroubleshooter@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800851C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationTroubleshooter@DataModel@SystemSettings@@UEAA@XZ @ 0x180084794 (--1CActivationTroubleshooter@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationTroubleshooter *__fastcall SystemSettings::DataModel::CActivationTroubleshooter::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationTroubleshooter *this,
        char a2)
{
  SystemSettings::DataModel::CActivationTroubleshooter::~CActivationTroubleshooter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
