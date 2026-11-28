/*
 * XREFs of ??_ECPCSystemGetPCName@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C9390
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemGetPCName@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C8FFC (--1CPCSystemGetPCName@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CPCSystemGetPCName::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemGetPCName::~CPCSystemGetPCName(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
