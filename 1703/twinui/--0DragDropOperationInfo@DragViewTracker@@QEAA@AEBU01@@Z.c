/*
 * XREFs of ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z @ 0x18024D49C
 * Callers:
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x18024EFF4 (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(
        DragViewTracker::DragDropOperationInfo *this,
        const DragViewTracker::DragDropOperationInfo *__that)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *p_spView; // rcx

  this->operationId = __that->operationId;
  p_spView = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->spView;
  p_spView->ptr_ = (IAppLayoutItem *)__that->spView.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(p_spView);
  this->states = __that->states;
}
