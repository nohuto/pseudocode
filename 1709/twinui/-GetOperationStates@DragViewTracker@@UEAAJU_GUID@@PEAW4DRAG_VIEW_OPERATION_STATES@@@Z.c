/*
 * XREFs of ?GetOperationStates@DragViewTracker@@UEAAJU_GUID@@PEAW4DRAG_VIEW_OPERATION_STATES@@@Z @ 0x180231490
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@std@@U_GUID@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@0@V10@0AEBU_GUID@@@Z @ 0x180230578 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UDragDropOperationInfo@DragViewTrack.c)
 */

__int64 __fastcall DragViewTracker::GetOperationStates(
        DragViewTracker *this,
        _GUID *operationId,
        DRAG_VIEW_OPERATION_STATES *pStates)
{
  unsigned int v5; // esi
  DragViewTracker::DragDropOperationInfo *v7; // r8
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > > finder; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 0;
  *pStates = DVOS_NONE;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&lock, &this->_trackerLock.SRWLock_);
  std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo>>>,_GUID>(
    &finder,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > >)this->_operations._Myfirst,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > >)this->_operations._Mylast,
    operationId);
  if ( finder._Ptr == v7 )
  {
    v5 = -2147023728;
    wil::details::in1diag3::Return_Hr(retaddr, 0x75u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", -2147023728);
  }
  else
  {
    *pStates = finder._Ptr->states;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return v5;
}
