/*
 * XREFs of ?_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z @ 0x1804A2894
 * Callers:
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x1804A22E0 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?WaitOnComplete@CFilePlaceholderRemoteStream@@UEAAJK@Z @ 0x1804A2750 (-WaitOnComplete@CFilePlaceholderRemoteStream@@UEAAJK@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1801957B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 */

void __fastcall CFilePlaceholderRemoteStream::_SetIsTimeout(CFilePlaceholderRemoteStream *this, char a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 200, (__int64)&SRWLock);
  v4 = SRWLock;
  *((_BYTE *)this + 144) = a2;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
