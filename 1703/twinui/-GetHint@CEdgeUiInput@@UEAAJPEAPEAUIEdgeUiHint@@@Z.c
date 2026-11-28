/*
 * XREFs of ?GetHint@CEdgeUiInput@@UEAAJPEAPEAUIEdgeUiHint@@@Z @ 0x180009DD0
 * Callers:
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x180009388 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CEdgeUiInput::GetHint(CEdgeUiInput *this, IEdgeUiTouchInvocation **ppEdgeHint)
{
  Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation> *p_spSecondaryTouchInvoker; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppEdgeHint = 0LL;
  p_spSecondaryTouchInvoker = &this->_spSecondaryTouchInvoker;
  if ( this->_spSecondaryTouchInvoker.ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spSecondaryTouchInvoker);
    *ppEdgeHint = p_spSecondaryTouchInvoker->ptr_;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x2E4u, "shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp", -2147023728);
    return 2147943568LL;
  }
}
