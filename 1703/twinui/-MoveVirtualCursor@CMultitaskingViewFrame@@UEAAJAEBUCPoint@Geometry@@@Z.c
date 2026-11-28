/*
 * XREFs of ?MoveVirtualCursor@CMultitaskingViewFrame@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x180321BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::MoveVirtualCursor(
        CMultitaskingViewFrame *this,
        const Geometry::CPoint *himetricOffset)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this->_spSwitchItemGrid.ptr_->MoveVirtualCursor(this->_spSwitchItemGrid.ptr_, himetricOffset);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x252u, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v2);
  return v3;
}
