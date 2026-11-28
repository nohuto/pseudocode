/*
 * XREFs of ??_GCPCSystemActivationStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800861A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemActivationStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x180085858 (--1CPCSystemActivationStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemActivationStatus *__fastcall SystemSettings::DataModel::CPCSystemActivationStatus::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemActivationStatus *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemActivationStatus::~CPCSystemActivationStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
