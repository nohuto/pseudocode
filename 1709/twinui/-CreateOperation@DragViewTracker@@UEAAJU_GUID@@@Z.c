/*
 * XREFs of ?CreateOperation@DragViewTracker@@UEAAJU_GUID@@@Z @ 0x180230C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?HasOperation@DragViewTracker@@UEAAJU_GUID@@PEAH@Z @ 0x1802315C0 (-HasOperation@DragViewTracker@@UEAAJU_GUID@@PEAH@Z.c)
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x18023212C (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewTracker::CreateOperation(DragViewTracker *this, _GUID *operationId)
{
  HRESULT HasOperation; // edi
  __int64 result; // rax
  const char *v6; // r9
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h]
  DragViewTracker::DragDropOperationInfo info; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v8 = -2LL;
  info.operationId = *operationId;
  HasOperation = DragViewTracker::HasOperation(this, &info.operationId, (int *)&lock);
  result = 0LL;
  if ( HasOperation >= 0 )
  {
    if ( !LODWORD(lock.sync_) )
    {
      memset(&info, 0, 28);
      info.operationId = *operationId;
      try
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_trackerLock.SRWLock_);
        std::vector<DragViewTracker::DragDropOperationInfo>::push_back(&this->_operations, &info);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
      }
      catch ( ... )
      {
        LODWORD(lock.sync_) = wil::details::in1diag3::Return_CaughtException(
                                retaddr,
                                0x9Au,
                                "shell\\twinui\\dragdrop\\lib\\dragview.cpp",
                                v6);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&info.spView);
        return LODWORD(lock.sync_);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&info.spView);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8Eu,
      "shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      HasOperation);
    return (unsigned int)HasOperation;
  }
  return result;
}
