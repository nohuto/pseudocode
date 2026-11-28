/*
 * XREFs of ?SetTargetHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z @ 0x1804AA9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 */

void __fastcall CProjectionContext::SetTargetHWND(RTL_SRWLOCK *this, HWND a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v4, this + 5);
  this[8].Ptr = a2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
}
