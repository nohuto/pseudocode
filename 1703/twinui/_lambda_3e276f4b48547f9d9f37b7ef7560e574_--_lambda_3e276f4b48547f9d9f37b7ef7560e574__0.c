/*
 * XREFs of _lambda_3e276f4b48547f9d9f37b7ef7560e574_::_lambda_3e276f4b48547f9d9f37b7ef7560e574__0 @ 0x18020A258
 * Callers:
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1802129F0 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_MET.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_3e276f4b48547f9d9f37b7ef7560e574_::_lambda_3e276f4b48547f9d9f37b7ef7560e574__0(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszUILanguage>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const Microsoft::WRL::ComPtr<IItem> *<spSuggestionItem>,
        CConnectedSearchShellService **<ullTimestamp>,
        const UI_INPUT_METHOD *<inputMethod>,
        const UI_INPUT_METHOD *<spViewportData>,
        const Microsoft::WRL::ComPtr<IViewportData> *<viewMode>,
        const VIEWMODE *a9)
{
  const Microsoft::WRL::ComPtr<IItem> *v10; // r10
  wchar_t *pszStringData; // rcx
  const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *v12; // r11
  CConnectedSearchShellService *v13; // rax
  CConnectedSearchShellService *ptr; // rax

  v10 = <spSuggestionItem>;
  pszStringData = <spszUILanguage>->_pszStringData;
  v12 = <spszMoveableImpressionGUID>;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszUILanguage>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)v12->_cchStringData;
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)v12->_cchStringDataCapacity;
  v12->_cchStringDataCapacity = 0LL;
  v12->_cchStringData = 0LL;
  v13 = (CConnectedSearchShellService *)v12->_pszStringData;
  v12->_pszStringData = 0LL;
  <spThis>[1].ptr_ = v13;
  LOBYTE(<spThis>[4].ptr_) = 0;
  v12->_fCopied = 1;
  <spThis>[6].ptr_ = (CConnectedSearchShellService *)v10[1].ptr_;
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)v10[2].ptr_;
  ptr = (CConnectedSearchShellService *)v10->ptr_;
  v10->ptr_ = 0LL;
  v10[2].ptr_ = 0LL;
  v10[1].ptr_ = 0LL;
  <spThis>[5].ptr_ = ptr;
  LOBYTE(<spThis>[8].ptr_) = 0;
  LOBYTE(v10[3].ptr_) = 1;
  <spThis>[9].ptr_ = *<ullTimestamp>;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&<spThis>[9]);
  <spThis>[10].ptr_ = *(CConnectedSearchShellService **)<inputMethod>;
  SLODWORD(<spThis>[11].ptr_) = *<spViewportData>;
  <spThis>[12].ptr_ = (CConnectedSearchShellService *)<viewMode>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&<spThis>[12]);
  SLODWORD(<spThis>[13].ptr_) = *a9;
}
