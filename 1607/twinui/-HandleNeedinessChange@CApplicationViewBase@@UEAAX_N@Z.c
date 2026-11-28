/*
 * XREFs of ?HandleNeedinessChange@CApplicationViewBase@@UEAAX_N@Z @ 0x180060C00
 * Callers:
 *     _lambda_4ec0d0aedae2454e9a5895c6518b92e7_::operator() @ 0x180060910 (_lambda_4ec0d0aedae2454e9a5895c6518b92e7_--operator().c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CApplicationViewBase::HandleNeedinessChange(CApplicationViewBase *this, char a2)
{
  char v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 24, &v4);
  *((_BYTE *)this + 104) = a2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v4);
}
