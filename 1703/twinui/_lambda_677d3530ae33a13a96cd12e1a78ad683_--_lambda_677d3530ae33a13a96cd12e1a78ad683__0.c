/*
 * XREFs of _lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683__0 @ 0x1803C2E40
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x1803C3600 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683__0(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *<spThis>,
        const Microsoft::WRL::ComPtr<CProjectionManager> *<taskType>,
        HWND__ *const *<hwndTarget>,
        CProjectionManager **<hwndAnchor>,
        HWND__ *const *<spDisplayInstanceId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spAEPDeviceIdToDisconnect>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *a7)
{
  wchar_t *pszStringData; // rax
  CProjectionManager *v11; // rax

  <spThis>->ptr_ = (IAppLayoutItem *)<taskType>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<spThis>);
  LODWORD(<spThis>[1].ptr_) = *(_DWORD *)<hwndTarget>;
  <spThis>[2].ptr_ = (IAppLayoutItem *)*<hwndAnchor>;
  <spThis>[3].ptr_ = *(IAppLayoutItem **)<spDisplayInstanceId>;
  <spThis>[5].ptr_ = (IAppLayoutItem *)<spAEPDeviceIdToDisconnect>->_cchStringData;
  <spThis>[6].ptr_ = (IAppLayoutItem *)<spAEPDeviceIdToDisconnect>->_cchStringDataCapacity;
  pszStringData = <spAEPDeviceIdToDisconnect>->_pszStringData;
  <spAEPDeviceIdToDisconnect>->_pszStringData = 0LL;
  <spAEPDeviceIdToDisconnect>->_cchStringDataCapacity = 0LL;
  <spAEPDeviceIdToDisconnect>->_cchStringData = 0LL;
  <spThis>[4].ptr_ = (IAppLayoutItem *)pszStringData;
  LOBYTE(<spThis>[7].ptr_) = 0;
  <spAEPDeviceIdToDisconnect>->_fCopied = 1;
  <spThis>[9].ptr_ = (IAppLayoutItem *)a7->_cchStringData;
  <spThis>[10].ptr_ = (IAppLayoutItem *)a7->_cchStringDataCapacity;
  v11 = (CProjectionManager *)a7->_pszStringData;
  a7->_pszStringData = 0LL;
  a7->_cchStringDataCapacity = 0LL;
  a7->_cchStringData = 0LL;
  <spThis>[8].ptr_ = (IAppLayoutItem *)v11;
  LOBYTE(<spThis>[11].ptr_) = 0;
  a7->_fCopied = 1;
}
