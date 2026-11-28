/*
 * XREFs of ??_GCActivationDescription@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800850D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationDescription@DataModel@SystemSettings@@UEAA@XZ @ 0x18008462C (--1CActivationDescription@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationDescription *__fastcall SystemSettings::DataModel::CActivationDescription::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationDescription *this,
        char a2)
{
  SystemSettings::DataModel::CActivationDescription::~CActivationDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
