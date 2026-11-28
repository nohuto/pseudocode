/*
 * XREFs of ?get_IsApplicable@CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016CD30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180050ED4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSearchingForFeaturesHandler::get_IsApplicable(
        SystemSettings::DataModel::CSearchingForFeaturesHandler *this,
        bool *a2)
{
  bool v3; // bl
  RTL_SRWLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&stru_18044F648, &v5);
  v3 = (_DWORD)qword_18044F650 == 1;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  *a2 = v3;
  return 0LL;
}
