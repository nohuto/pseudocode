/*
 * XREFs of ??_ECActivationLearnMore@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003AA90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationLearnMore@DataModel@SystemSettings@@UEAA@XZ @ 0x180039D4C (--1CActivationLearnMore@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationLearnMore *__fastcall SystemSettings::DataModel::CActivationLearnMore::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationLearnMore *this,
        char a2)
{
  SystemSettings::DataModel::CActivationLearnMore::~CActivationLearnMore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
