/*
 * XREFs of ?HandleNotification@CDelayLockList@DataModel@SystemSettings@@MEAAXK@Z @ 0x18021F4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010150 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180014F9C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x180221D40 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CDelayLockList::HandleNotification(RTL_SRWLOCK *this)
{
  char v2; // bl
  RTL_SRWLOCK *v3; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 20, &v3);
  BYTE5(this[18].Ptr) = 1;
  v2 = BYTE4(this[18].Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v3);
  if ( v2 )
    SystemSettings::DataModel::CDelayLockList::_InitPossibleValues((SystemSettings::DataModel::CDelayLockList *)&this[-25]);
}
