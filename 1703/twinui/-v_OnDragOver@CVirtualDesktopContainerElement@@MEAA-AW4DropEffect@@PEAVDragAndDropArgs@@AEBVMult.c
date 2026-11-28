/*
 * XREFs of ?v_OnDragOver@CVirtualDesktopContainerElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18033DEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800B92AC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopContainerElement::v_OnDragOver(
        CVirtualDesktopContainerElement *this,
        DragAndDropArgs *dragArgs,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  IMultitaskingViewElement *ptr; // rcx
  int *v7; // rax
  tagPOINT ptPixel; // rbx
  int right; // edx
  int top; // ecx
  int bottom; // r8d
  int left; // eax
  ElementMapping *v13; // rax
  int cx; // edx
  tagPOINT point; // [rsp+20h] [rbp-30h] BYREF
  Geometry::CRect desktopElements; // [rsp+28h] [rbp-28h] BYREF
  Geometry::CRect v18; // [rsp+38h] [rbp-18h] BYREF

  if ( this->_rgDesktopElements._celem > 1 )
  {
    this->_rgDesktopElements._parray->ptr_->GetPosition(this->_rgDesktopElements._parray->ptr_, &desktopElements);
    ptr = this->_rgDesktopElements._parray[this->_rgDesktopElements._celem - 1].ptr_;
    v7 = (int *)ptr->GetPosition(ptr, &v18);
    ptPixel = (tagPOINT)eventArgs->_ptPixel;
    right = v7[2];
    top = v7[1];
    bottom = v7[3];
    left = *v7;
    if ( desktopElements.bottom > bottom )
      bottom = desktopElements.bottom;
    desktopElements.bottom = bottom;
    if ( desktopElements.right > right )
      right = desktopElements.right;
    desktopElements.right = right;
    if ( desktopElements.top < top )
      top = desktopElements.top;
    desktopElements.top = top;
    if ( desktopElements.left < left )
      left = desktopElements.left;
    desktopElements.left = left;
    v13 = this->GetCoordinateMapping(this, &v18);
    point = ptPixel;
    cx = v13->m_ParentToChildOffset.cx;
    point.y = v13->m_ParentToChildOffset.cy + ptPixel.y;
    point.x = ptPixel.x + cx;
    if ( Geometry::CRect::Contains(&desktopElements, &point) )
      dragArgs->m_maxDragVisualSize = *this->GetVirtualDesktopThumbnailSize(
                                         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopContainerElement,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil> >,1,0>,
                                         &v18);
  }
  return 0xFFFFFFFFLL;
}
