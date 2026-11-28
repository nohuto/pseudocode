/*
 * XREFs of ?UpdateTemplatePerfDataOnRequestComplete@CImpressionData@@QEAAX_K0@Z @ 0x180329A14
 * Callers:
 *     ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z @ 0x180311310 (-LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CImpressionData::UpdateTemplatePerfDataOnRequestComplete(
        CImpressionData *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v6; // rax
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 16, (__int64)&v7);
  if ( *((_QWORD *)this + 11) <= a2 )
  {
    v6 = a3 - a2;
LABEL_5:
    *((_QWORD *)this + 12) += v6;
    *((_QWORD *)this + 11) = a3;
    goto LABEL_6;
  }
  if ( *((_QWORD *)this + 11) < a3 )
  {
    v6 = a3 - *((_QWORD *)this + 11);
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
}
