/*
 * XREFs of ?GetHint@CEdgeUiInput@@UEAAJPEAPEAUIEdgeUiHint@@@Z @ 0x180017A90
 * Callers:
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x180016EC4 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CEdgeUiInput::GetHint(CEdgeUiInput *this, IEdgeUiTouchInvocation **ppEdgeHint)
{
  Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation> *p_spTouchInvoker; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppEdgeHint = 0LL;
  p_spTouchInvoker = &this->_spTouchInvoker;
  if ( this->_spTouchInvoker.ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spTouchInvoker);
    *ppEdgeHint = p_spTouchInvoker->ptr_;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x2E4u, "shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp", -2147023728);
    return 2147943568LL;
  }
}
