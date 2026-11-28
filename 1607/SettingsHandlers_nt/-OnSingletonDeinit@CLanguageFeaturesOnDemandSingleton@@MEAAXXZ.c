/*
 * XREFs of ?OnSingletonDeinit@CLanguageFeaturesOnDemandSingleton@@MEAAXXZ @ 0x180135390
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010150 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180014F9C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Clear@LanguageFeaturesRegistrar@@QEAAXXZ @ 0x180134618 (-Clear@LanguageFeaturesRegistrar@@QEAAXXZ.c)
 *     ?UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x180135C80 (-UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@CLanguageFeaturesOnDemandSingleton@@AE.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CLanguageFeaturesOnDemandSingleton::OnSingletonDeinit(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rsi
  int Ptr; // ebx
  RTL_SRWLOCK *v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = this + 21;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 21, &v4);
  Ptr = (int)this[22].Ptr;
  HIDWORD(this[22].Ptr) = 3;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v2, &v4);
  CLanguageFeaturesOnDemandSingleton::UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion((CLanguageFeaturesOnDemandSingleton *)this);
  HIDWORD(this[22].Ptr) = 0;
  if ( Ptr != 1 )
    LODWORD(this[22].Ptr) = 0;
  LanguageFeaturesRegistrar::Clear((LanguageFeaturesRegistrar *)&this[23]);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
}
