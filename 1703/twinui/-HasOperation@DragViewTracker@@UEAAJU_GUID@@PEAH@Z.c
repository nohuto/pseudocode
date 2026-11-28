/*
 * XREFs of ?HasOperation@DragViewTracker@@UEAAJU_GUID@@PEAH@Z @ 0x18024E470
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UEAAJU_GUID@@PEAUIImmersiveApplication@@@Z @ 0x18024D9B0 (-BeginOperation@DragViewTracker@@UEAAJU_GUID@@PEAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UEAAJU_GUID@@@Z @ 0x18024DB00 (-CreateOperation@DragViewTracker@@UEAAJU_GUID@@@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall DragViewTracker::HasOperation(DragViewTracker *this, _GUID *operationId, int *hasOperation)
{
  DragViewTracker::DragDropOperationInfo *Mylast; // r9
  DragViewTracker::DragDropOperationInfo *Myfirst; // rax
  __int64 v8; // rcx
  __int128 v10; // [rsp+20h] [rbp-18h]
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    &this->_trackerLock.SRWLock_);
  Mylast = this->_operations._Mylast;
  Myfirst = this->_operations._Myfirst;
  v10 = (__int128)*operationId;
  while ( Myfirst != Mylast )
  {
    v8 = *(_QWORD *)&Myfirst->operationId.Data1 - v10;
    if ( *(_QWORD *)&Myfirst->operationId.Data1 == (_QWORD)v10 )
      v8 = *(_QWORD *)Myfirst->operationId.Data4 - *((_QWORD *)&v10 + 1);
    if ( !v8 )
      break;
    ++Myfirst;
  }
  *hasOperation = Myfirst != Mylast;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return 0LL;
}
