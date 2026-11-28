/*
 * XREFs of ??_ECPCSystemGetPCName@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C2FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemGetPCName@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C2BB4 (--1CPCSystemGetPCName@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemGetPCName *__fastcall SystemSettings::DataModel::CPCSystemGetPCName::`vector deleting destructor'(
        SystemSettings::DataModel::CPCSystemGetPCName *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemGetPCName::~CPCSystemGetPCName(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
