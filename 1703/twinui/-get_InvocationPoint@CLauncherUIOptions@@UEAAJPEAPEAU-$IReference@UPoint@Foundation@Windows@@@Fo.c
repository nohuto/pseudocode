/*
 * XREFs of ?get_InvocationPoint@CLauncherUIOptions@@UEAAJPEAPEAU?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1801D3A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CLauncherUIOptions::get_InvocationPoint(
        CLauncherUIOptions *this,
        Windows::Foundation::IReference<Windows::Foundation::Point> **value)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Point> > *p_invocationPoint; // rbx

  *value = 0LL;
  p_invocationPoint = &this->_invocationPoint;
  if ( this->_invocationPoint.ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_invocationPoint);
    *value = p_invocationPoint->ptr_;
  }
  return 0LL;
}
