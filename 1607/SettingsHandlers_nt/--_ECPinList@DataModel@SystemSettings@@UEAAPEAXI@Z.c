/*
 * XREFs of ??_ECPinList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180202190
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPinList@DataModel@SystemSettings@@UEAA@XZ @ 0x1802005A8 (--1CPinList@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPinList *__fastcall SystemSettings::DataModel::CPinList::`vector deleting destructor'(
        SystemSettings::DataModel::CPinList *this,
        char a2)
{
  SystemSettings::DataModel::CPinList::~CPinList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
