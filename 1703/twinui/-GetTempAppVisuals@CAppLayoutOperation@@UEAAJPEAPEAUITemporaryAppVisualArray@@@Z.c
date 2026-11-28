/*
 * XREFs of ?GetTempAppVisuals@CAppLayoutOperation@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x1804E19B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAppLayoutOperation::GetTempAppVisuals(
        CAppLayoutOperation *this,
        IApplicationView **ppTempAppVisuals)
{
  Microsoft::WRL::ComPtr<IApplicationView> *p_spTargetView; // rbx
  __int64 result; // rax

  *ppTempAppVisuals = 0LL;
  p_spTargetView = &this->_spTargetView;
  result = 2147943568LL;
  if ( this->_spTargetView.ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spTargetView);
    *ppTempAppVisuals = p_spTargetView->ptr_;
    return 0LL;
  }
  return result;
}
