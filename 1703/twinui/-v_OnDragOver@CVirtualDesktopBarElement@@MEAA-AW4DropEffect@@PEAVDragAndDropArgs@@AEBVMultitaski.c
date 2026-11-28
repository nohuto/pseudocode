/*
 * XREFs of ?v_OnDragOver@CVirtualDesktopBarElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18032EE70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopBarElement::v_OnDragOver(
        CVirtualDesktopBarElement *this,
        DragAndDropArgs *dragArgs,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  IMultitaskingViewElement *ptr; // rdi
  Geometry::CPoint ptPixel; // rbx
  ElementMapping *v7; // rax
  int v8; // edx
  Geometry::CPoint v10; // [rsp+40h] [rbp+8h] BYREF
  char v11; // [rsp+50h] [rbp+18h] BYREF

  ptr = this->_spNewDesktopElement.ptr_;
  ptPixel = eventArgs->_ptPixel;
  v7 = this->GetCoordinateMapping(this, &v11);
  v10 = ptPixel;
  v8 = ptPixel.x + v7->m_ParentToChildOffset.cx;
  v10.y = v7->m_ParentToChildOffset.cy + ptPixel.y;
  v10.x = v8;
  if ( ptr->HitTest(ptr, &v10) )
    dragArgs->m_maxDragVisualSize = *this->_spDesktopContainerElement.ptr_->GetVirtualDesktopThumbnailSize(
                                       this->_spDesktopContainerElement.ptr_,
                                       &v10);
  return 0xFFFFFFFFLL;
}
