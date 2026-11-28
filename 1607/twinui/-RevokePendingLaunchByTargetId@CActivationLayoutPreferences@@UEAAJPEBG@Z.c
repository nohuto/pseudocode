/*
 * XREFs of ?RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBG@Z @ 0x1800DE650
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800E07F0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 * Callees:
 *     ?_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z @ 0x1800DE438 (-_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 */

__int64 __fastcall CActivationLayoutPreferences::RevokePendingLaunchByTargetId(
        CActivationLayoutPreferences *this,
        const unsigned __int16 *a2)
{
  char v5; // [rsp+30h] [rbp+8h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock(
    (CAutoSRWExclusiveLock *)&v5,
    (CActivationLayoutPreferences *)((char *)this + 40));
  CActivationLayoutPreferences::_RevokePendingLaunchByTargetId((CActivationLayoutPreferences *)((char *)this - 104), a2);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v5);
  return 0LL;
}
