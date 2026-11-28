/*
 * XREFs of ??_ECPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C2FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C2C50 (--1CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemGetPendingPCName *__fastcall SystemSettings::DataModel::CPCSystemGetPendingPCName::`vector deleting destructor'(
        SystemSettings::DataModel::CPCSystemGetPendingPCName *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemGetPendingPCName::~CPCSystemGetPendingPCName(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
