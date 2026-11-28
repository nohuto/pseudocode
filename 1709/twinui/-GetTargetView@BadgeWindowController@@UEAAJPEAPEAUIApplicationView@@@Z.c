/*
 * XREFs of ?GetTargetView@BadgeWindowController@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x18023CB80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall BadgeWindowController::GetTargetView(BadgeWindowController *this, IApplicationView **view)
{
  Microsoft::WRL::ComPtr<IApplicationView> *p_m_targetView; // rbx

  *view = 0LL;
  p_m_targetView = &this->m_targetView;
  if ( this->m_targetView.ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_targetView);
    *view = p_m_targetView->ptr_;
  }
  return 0LL;
}
