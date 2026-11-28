/*
 * XREFs of ?get_IsApplicable@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801477E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001C27C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18002CFF0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler::get_IsApplicable(
        RTL_SRWLOCK *this,
        bool *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 24, &v5);
  *a2 = LODWORD(this[25].Ptr) != 6;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return 0LL;
}
