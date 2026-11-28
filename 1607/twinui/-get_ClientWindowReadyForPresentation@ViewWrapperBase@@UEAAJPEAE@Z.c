/*
 * XREFs of ?get_ClientWindowReadyForPresentation@ViewWrapperBase@@UEAAJPEAE@Z @ 0x18011DE00
 * Callers:
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18004B2E8 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?IsPresentationReady@CTaskWindow@@UEAA_NXZ @ 0x18009A690 (-IsPresentationReady@CTaskWindow@@UEAA_NXZ.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall ViewWrapperBase::get_ClientWindowReadyForPresentation(RTL_SRWLOCK *this, bool *a2)
{
  bool v4; // al
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 15, &SRWLock);
  v4 = this[29].Ptr && !LODWORD(this[30].Ptr);
  v5 = SRWLock;
  *a2 = v4;
  if ( v5 )
    ReleaseSRWLockShared(v5);
  return 0LL;
}
