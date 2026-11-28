/*
 * XREFs of ?GetView@CAppLayoutAnimationData@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x1804AA8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppLayoutAnimationData::GetView(CAppLayoutAnimationData *this, IApplicationView **view)
{
  Microsoft::WRL::ComPtr<IApplicationView> *p_m_view; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *view = 0LL;
  p_m_view = &this->m_view;
  if ( this->m_view.ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_view);
    *view = p_m_view->ptr_;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1Fu,
      "shell\\twinui\\applayout\\lib\\applayoutanimationdata.cpp",
      -2147023728);
    return 2147943568LL;
  }
}
