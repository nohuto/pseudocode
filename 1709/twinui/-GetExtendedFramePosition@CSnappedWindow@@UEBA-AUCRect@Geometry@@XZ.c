/*
 * XREFs of ?GetExtendedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x1800E0960
 * Callers:
 *     ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x1800E0A04 (-RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Geometry::CRect *__fastcall CSnappedWindow::GetExtendedFramePosition(CSnappedWindow *this, Geometry::CRect *result)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result->left = 0;
  result->top = 0;
  result->right = 0;
  result->bottom = 0;
  v3 = ((__int64 (__fastcall *)(IApplicationView *))this->_spAppView.ptr_->GetExtendedFramePosition)(this->_spAppView.ptr_);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x6Au, "shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp", v3);
  return result;
}
