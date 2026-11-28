/*
 * XREFs of ??_GCPowerDuration@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A2E90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPowerDuration@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A2DD8 (--1CPowerDuration@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPowerDuration *__fastcall SystemSettings::DataModel::CPowerDuration::`scalar deleting destructor'(
        SystemSettings::DataModel::CPowerDuration *this,
        char a2)
{
  SystemSettings::DataModel::CPowerDuration::~CPowerDuration(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
