/*
 * XREFs of ?DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18033A61C
 * Callers:
 *     ?PointerMove@ElementDragData@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18033AEC0 (-PointerMove@ElementDragData@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18033AF30 (-PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?StartDrag@ElementDragData@@UEAAJW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18033B370 (-StartDrag@ElementDragData@@UEAAJW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0DragAndDropArgs@@QEAA@W4DragEffects@@PEAUIUnknown@@M@Z @ 0x18033A1CC (--0DragAndDropArgs@@QEAA@W4DragEffects@@PEAUIUnknown@@M@Z.c)
 *     ?GetExternalDragProgress@ElementDragData@@AEAAMXZ @ 0x18033ABCC (-GetExternalDragProgress@ElementDragData@@AEAAMXZ.c)
 *     ?IsExternalDrag@ElementDragData@@AEAA_NXZ @ 0x18033AC48 (-IsExternalDrag@ElementDragData@@AEAA_NXZ.c)
 *     ?StartExternalDrag@ElementDragData@@AEAAJXZ @ 0x18033B5F0 (-StartExternalDrag@ElementDragData@@AEAAJXZ.c)
 */

void __fastcall ElementDragData::DragOver(ElementDragData *this, const MultitaskingViewPointerInputArgs *eventArgs)
{
  bool v2; // cc
  float ExternalDragProgress; // xmm0_4
  __int64 v6; // rcx
  IMultitaskingViewDragVisual *ptr; // rcx
  int right; // eax
  int x; // ecx
  int bottom; // eax
  int y; // ecx
  Geometry::CPoint dragVisualPos; // [rsp+30h] [rbp-40h] BYREF
  Geometry::CSize m_maxDragVisualSize; // [rsp+38h] [rbp-38h] BYREF
  DragAndDropArgs dragArgs; // [rsp+40h] [rbp-30h] BYREF
  Geometry::CRect cursorBounds; // [rsp+58h] [rbp-18h] BYREF

  v2 = this->m_dragState < Cancelled;
  this->m_lastEvent = *eventArgs;
  if ( v2 )
  {
    ExternalDragProgress = ElementDragData::GetExternalDragProgress(this);
    DragAndDropArgs::DragAndDropArgs(
      &dragArgs,
      *(DragEffects *)(v6 + 176),
      *(CPenWorkspaceExperienceManager **)(v6 + 24),
      ExternalDragProgress);
    this->m_rootElement.ptr_->DragOver(this->m_rootElement.ptr_, &dragArgs, eventArgs);
    ptr = this->m_dragVisual.ptr_;
    m_maxDragVisualSize = dragArgs.m_maxDragVisualSize;
    ptr->SetMaxDragVisualSize(ptr, &m_maxDragVisualSize);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&dragArgs.m_sourceData);
  }
  this->m_rootElement.ptr_->GetPosition(this->m_rootElement.ptr_, &cursorBounds);
  dragVisualPos = eventArgs->_ptPixel;
  right = cursorBounds.right;
  x = dragVisualPos.x;
  if ( dragVisualPos.x < cursorBounds.right )
    right = dragVisualPos.x;
  if ( cursorBounds.left <= right )
  {
    if ( dragVisualPos.x >= cursorBounds.right )
      x = cursorBounds.right;
    dragVisualPos.x = x;
  }
  else
  {
    dragVisualPos.x = cursorBounds.left;
  }
  bottom = cursorBounds.bottom;
  y = dragVisualPos.y;
  if ( dragVisualPos.y < cursorBounds.bottom )
    bottom = dragVisualPos.y;
  if ( cursorBounds.top <= bottom )
  {
    if ( dragVisualPos.y >= cursorBounds.bottom )
      y = cursorBounds.bottom;
    dragVisualPos.y = y;
  }
  else
  {
    dragVisualPos.y = cursorBounds.top;
  }
  this->m_dragVisual.ptr_->SetPosition(this->m_dragVisual.ptr_, &dragVisualPos, None, 0LL);
  if ( this->m_dragState == Completed && (this->m_dragEffects & 2) != 0 && ElementDragData::IsExternalDrag(this) )
    ElementDragData::StartExternalDrag(this);
}
