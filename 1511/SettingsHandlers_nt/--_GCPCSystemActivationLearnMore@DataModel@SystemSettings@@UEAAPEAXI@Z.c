/*
 * XREFs of ??_GCPCSystemActivationLearnMore@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801946A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemActivationLearnMore@DataModel@SystemSettings@@UEAA@XZ @ 0x180194400 (--1CPCSystemActivationLearnMore@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CPCSystemActivationLearnMore::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemActivationLearnMore::~CPCSystemActivationLearnMore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
