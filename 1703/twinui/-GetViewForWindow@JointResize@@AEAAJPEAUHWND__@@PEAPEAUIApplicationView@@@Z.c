/*
 * XREFs of ?GetViewForWindow@JointResize@@AEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x1802D4DDC
 * Callers:
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x1800CFA70 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointResize::GetViewForWindow(JointResize *this, HWND__ *window, IApplicationView **view)
{
  unsigned int v4; // ebx
  int v8; // eax

  v4 = 0;
  *view = 0LL;
  if ( ((int (__fastcall *)(IApplicationViewCollection *))this->m_viewCollection.ptr_->GetViewForHwnd)(this->m_viewCollection.ptr_) >= 0 )
    return 0LL;
  v8 = this->m_snapComponent.ptr_->GetHalfSnappedViewFromToolWindow(this->m_snapComponent.ptr_, window, view);
  if ( v8 < 0 )
    return (unsigned int)v8;
  return v4;
}
