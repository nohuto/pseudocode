/*
 * XREFs of ??_GCPCSystemProcessorStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C59E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemProcessorStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C589C (--1CPCSystemProcessorStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemProcessorStatus *__fastcall SystemSettings::DataModel::CPCSystemProcessorStatus::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemProcessorStatus *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemProcessorStatus::~CPCSystemProcessorStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
