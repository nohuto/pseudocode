/*
 * XREFs of ?RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1802BA7F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x18026D9F8 (-_RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@.c)
 */

__int64 __fastcall CActivationLayoutPreferences::RevokePendingLaunchByTargetApp(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v5, this + 5);
  CActivationLayoutPreferences::_RevokePendingLaunchByTargetApp((CActivationLayoutPreferences *)&this[-13], a2);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v5);
  return 0LL;
}
