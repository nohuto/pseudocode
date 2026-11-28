/*
 * XREFs of ?CreateOperation@DragViewTracker@@UEAAJU_GUID@@@Z @ 0x18024DB00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?HasOperation@DragViewTracker@@UEAAJU_GUID@@PEAH@Z @ 0x18024E470 (-HasOperation@DragViewTracker@@UEAAJU_GUID@@PEAH@Z.c)
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x18024EFF4 (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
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
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
          (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
          &this->_trackerLock.SRWLock_);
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
