/*
 * XREFs of ?get_VisibilityRevoked@ViewWrapperBase@@UEAAJPEAE@Z @ 0x18054ACD0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall ViewWrapperBase::get_VisibilityRevoked(RTL_SRWLOCK *this, bool *a2)
{
  bool v4; // al
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 17, &SRWLock);
  v4 = ((__int64)this[7].Ptr & 0x18) != 0 && ((__int64)this[7].Ptr & 0x20) == 0;
  v5 = SRWLock;
  *a2 = v4;
  if ( v5 )
    ReleaseSRWLockShared(v5);
  return 0LL;
}
