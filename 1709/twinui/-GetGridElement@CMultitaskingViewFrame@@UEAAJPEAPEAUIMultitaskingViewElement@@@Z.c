/*
 * XREFs of ?GetGridElement@CMultitaskingViewFrame@@UEAAJPEAPEAUIMultitaskingViewElement@@@Z @ 0x1802F4800
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::GetGridElement(
        CMultitaskingViewFrame *this,
        IMultitaskingViewElement **ppGridElement)
{
  ISwitchItemGrid *ptr; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppGridElement = 0LL;
  ptr = this->_spSwitchItemGrid.ptr_;
  if ( !ptr )
    return 2147943568LL;
  v3 = ptr->QueryInterface(ptr, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, (void **)ppGridElement);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x28Bu, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v3);
  return v4;
}
