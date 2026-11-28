/*
 * XREFs of ??_ECPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180198540
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAA@XZ @ 0x180198114 (--1CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CPCSystemGetPendingPCName::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemGetPendingPCName::~CPCSystemGetPendingPCName(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
