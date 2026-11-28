/*
 * XREFs of ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z @ 0x180349790
 * Callers:
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x18034B330 (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

DragViewTracker::DragDropOperationInfo *__fastcall DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(
        DragViewTracker::DragDropOperationInfo *this,
        const struct DragViewTracker::DragDropOperationInfo *a2)
{
  __int64 *v4; // rcx

  *(_OWORD *)this = *(_OWORD *)a2;
  v4 = (__int64 *)((char *)this + 16);
  *v4 = *((_QWORD *)a2 + 2);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v4);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  return this;
}
