/*
 * XREFs of ?OnSingletonInit@CLanguageFeaturesOnDemandSingleton@@MEAAJXZ @ 0x18011A860
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x180167E9C (-SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_T.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageFeaturesOnDemandSingleton::OnSingletonInit(RTL_SRWLOCK *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  signed int Error; // edi
  RTL_SRWLOCK *v6; // [rsp+60h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 21, &v6);
  HIDWORD(this[22].Ptr) = 2;
  if ( LODWORD(this[22].Ptr) == 1
    || (unsigned int)SHQueueUserWorkItem(
                       CLanguageFeaturesOnDemandSingleton::InitializationThreadProc,
                       this,
                       0LL,
                       0LL,
                       0LL,
                       0LL,
                       16)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = 0;
    if ( !this[28].Ptr && !this[29].Ptr )
      Error = SubscribeToFeaturesOnDemandChanges(v3, v2, this);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return (unsigned int)Error;
}
