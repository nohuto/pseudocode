/*
 * XREFs of ??_GCPCSystemProcessorStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18019CC40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemProcessorStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x18019CAC4 (--1CPCSystemProcessorStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CPCSystemProcessorStatus::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemProcessorStatus::~CPCSystemProcessorStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
