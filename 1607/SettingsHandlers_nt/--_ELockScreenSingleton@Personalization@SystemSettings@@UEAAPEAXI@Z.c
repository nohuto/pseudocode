/*
 * XREFs of ??_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801A5980
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A587C (--1-$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@System.c)
 *     ??1LockTdlHelper@@QEAA@XZ @ 0x1802D3DDC (--1LockTdlHelper@@QEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenSingleton *__fastcall SystemSettings::Personalization::LockScreenSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  LockTdlHelper::~LockTdlHelper((SystemSettings::Personalization::LockScreenSingleton *)((char *)this + 168));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::~CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
