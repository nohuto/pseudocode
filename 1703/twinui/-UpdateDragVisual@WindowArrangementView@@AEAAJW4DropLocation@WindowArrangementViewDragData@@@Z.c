/*
 * XREFs of ?UpdateDragVisual@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x18046A7F8
 * Callers:
 *     ?UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z @ 0x18046AFB8 (-UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowArrangementView::UpdateDragVisual(
        WindowArrangementView *this,
        WindowArrangementViewDragData::DropLocation location)
{
  IDragVisual *ptr; // rcx
  int v4; // edx
  __int64 v5; // rdx

  ptr = this->m_dragVisual.ptr_;
  if ( ptr )
  {
    v4 = location - 5;
    if ( v4 )
    {
      if ( v4 == 1 )
        v5 = 2LL;
      else
        v5 = this->m_placeModeData.ptr_ != 0LL ? 6 : 0;
    }
    else
    {
      v5 = 3LL;
    }
    ptr->SetMode(ptr, (DragVisualMode)v5);
  }
  return 0LL;
}
