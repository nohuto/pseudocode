/*
 * XREFs of ??_ECRemoveUser@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D6810
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRemoveUser@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D4C54 (--1CRemoveUser@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CRemoveUser::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CRemoveUser::~CRemoveUser(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
