/*
 * XREFs of ??_GCDelayLockList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18021EA60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDelayLockList@DataModel@SystemSettings@@UEAA@XZ @ 0x18021E7E4 (--1CDelayLockList@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CDelayLockList::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CDelayLockList::~CDelayLockList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
