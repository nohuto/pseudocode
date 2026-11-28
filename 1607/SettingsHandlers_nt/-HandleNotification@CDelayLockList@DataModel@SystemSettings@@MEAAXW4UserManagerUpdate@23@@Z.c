/*
 * XREFs of ?HandleNotification@CDelayLockList@DataModel@SystemSettings@@MEAAXW4UserManagerUpdate@23@@Z @ 0x18021F550
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010150 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180014F9C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180050ED4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_ClearDelayLockItems@CDelayLockList@DataModel@SystemSettings@@AEAAXXZ @ 0x180221AE0 (-_ClearDelayLockItems@CDelayLockList@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x180221D40 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CDelayLockList::HandleNotification(__int64 a1, int a2)
{
  int v3; // edx
  char v4; // di
  RTL_SRWLOCK *v5; // [rsp+50h] [rbp+18h] BYREF

  if ( !a2 )
  {
LABEL_8:
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)(a1 + 128), &v5);
    v4 = *(_BYTE *)(a1 + 117) && *(_BYTE *)(a1 + 116);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
    goto LABEL_13;
  }
  v3 = a2 - 1;
  if ( v3 )
  {
    if ( v3 != 11 )
      return;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 120), &v5);
    if ( *(_BYTE *)(a1 + 112) )
    {
      SystemSettings::DataModel::CDelayLockList::_ClearDelayLockItems((SystemSettings::DataModel::CDelayLockList *)(a1 - 232));
      *(_BYTE *)(a1 + 112) = 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
    goto LABEL_8;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 128), &v5);
  *(_BYTE *)(a1 + 116) = 1;
  v4 = *(_BYTE *)(a1 + 117);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
LABEL_13:
  if ( v4 )
    SystemSettings::DataModel::CDelayLockList::_InitPossibleValues((SystemSettings::DataModel::CDelayLockList *)(a1 - 232));
}
