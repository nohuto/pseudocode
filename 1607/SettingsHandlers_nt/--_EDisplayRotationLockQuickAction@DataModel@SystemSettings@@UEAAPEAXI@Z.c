/*
 * XREFs of ??_EDisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D3DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D3C64 (--1DisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::DisplayRotationLockQuickAction::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::DisplayRotationLockQuickAction::~DisplayRotationLockQuickAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
