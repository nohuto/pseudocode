/*
 * XREFs of ??1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1800153C8
 * Callers:
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_LockScreenSingleton__ @ 0x180047780 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_LockScreenSingleton__.c)
 * Callees:
 *     ??1LockTdlHelper@@QEAA@XZ @ 0x1802D3DDC (--1LockTdlHelper@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenSingleton::~LockScreenSingleton(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  LockTdlHelper::~LockTdlHelper((SystemSettings::Personalization::LockScreenSingleton *)((char *)this + 168));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::~CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>(this);
}
