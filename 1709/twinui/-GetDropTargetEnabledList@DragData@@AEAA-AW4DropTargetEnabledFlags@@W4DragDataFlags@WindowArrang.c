/*
 * XREFs of ?GetDropTargetEnabledList@DragData@@AEAA?AW4DropTargetEnabledFlags@@W4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x180435E24
 * Callers:
 *     ?InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x180436130 (-InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragData::GetDropTargetEnabledList(
        DragData *this,
        WindowArrangementViewDragData::DragDataFlags flags)
{
  char v3; // si
  unsigned int v4; // ebp
  unsigned int v5; // edi
  int v6; // edx
  int v7; // eax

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
    v7 = 8;
  }
  else if ( v4 == 1 || v4 == 2 && v5 == 1 )
  {
    v7 = 12;
  }
  else
  {
    v7 = 32;
    if ( v5 == 2 )
      v7 = 16;
  }
  return v6 | (unsigned int)v7;
}
