/*
 * XREFs of ?GetDropTargetEnabledList@DragData@@AEAA?AW4DropTargetEnabledFlags@@W4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x18046F720
 * Callers:
 *     ?InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x18046FA30 (-InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragData::GetDropTargetEnabledList(
        DragData *this,
        WindowArrangementViewDragData::DragDataFlags flags)
{
  char v3; // si
  unsigned int v4; // ebp
  unsigned int v5; // edi
  int v6; // edx

  v3 = flags;
  v4 = this->m_appLayout.ptr_->GetItemCountOfType(this->m_appLayout.ptr_, ALIT_APP|ALIT_BUFFER);
  v5 = this->m_appLayout.ptr_->GetItemCountOfType(this->m_appLayout.ptr_, ALIT_APP);
  if ( !this->m_appLayout.ptr_->ContainsView(this->m_appLayout.ptr_, this->m_dragView.ptr_) )
    ++v5;
  v6 = ((v3 & 1) == 0) | 2;
  if ( (v3 & 2) != 0 )
    v6 = (v3 & 1) == 0;
  if ( (v3 & 4) != 0 )
  {
    return (unsigned int)(v6 | 8);
  }
  else if ( v4 == 1 || v4 == 2 && v5 == 1 )
  {
    return (unsigned int)(v6 | 0xC);
  }
  else if ( v5 == 2 )
  {
    return (unsigned int)(v6 | 0x10);
  }
  else
  {
    return (unsigned int)(v6 | 0x20);
  }
}
