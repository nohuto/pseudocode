/*
 * XREFs of ?GetGridElement@CMultitaskingViewFrame@@UEAAJPEAPEAUIMultitaskingViewElement@@@Z @ 0x180321900
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::GetGridElement(
        CMultitaskingViewFrame *this,
        IMultitaskingViewElement **ppGridElement)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppGridElement = 0LL;
  if ( !this->_spSwitchItemGrid.ptr_ )
    return 2147943568LL;
  v2 = this->_spSwitchItemGrid.ptr_->QueryInterface(
         this->_spSwitchItemGrid.ptr_,
         &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
         (void **)ppGridElement);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x293u, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v2);
  return v3;
}
