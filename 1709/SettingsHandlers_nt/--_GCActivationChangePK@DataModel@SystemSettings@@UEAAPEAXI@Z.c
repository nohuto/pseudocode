/*
 * XREFs of ??_GCActivationChangePK@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800850A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationChangePK@DataModel@SystemSettings@@UEAA@XZ @ 0x180084578 (--1CActivationChangePK@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationChangePK *__fastcall SystemSettings::DataModel::CActivationChangePK::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationChangePK *this,
        char a2)
{
  SystemSettings::DataModel::CActivationChangePK::~CActivationChangePK(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
