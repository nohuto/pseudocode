/*
 * XREFs of ?GetTargetView@CAppLayoutOperation@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x1804E1970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAppLayoutOperation::GetTargetView(CAppLayoutOperation *this, IImmersiveApplication **ppTargetView)
{
  Microsoft::WRL::ComPtr<IImmersiveApplication> *p_spTargetApp; // rbx

  *ppTargetView = 0LL;
  p_spTargetApp = &this->_spTargetApp;
  if ( this->_spTargetApp.ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spTargetApp);
    *ppTargetView = p_spTargetApp->ptr_;
  }
  return 0LL;
}
