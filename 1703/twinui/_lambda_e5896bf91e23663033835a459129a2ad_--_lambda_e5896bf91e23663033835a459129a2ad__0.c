/*
 * XREFs of _lambda_e5896bf91e23663033835a459129a2ad_::_lambda_e5896bf91e23663033835a459129a2ad__0 @ 0x18020AE00
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1802126A0 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_e5896bf91e23663033835a459129a2ad_::_lambda_e5896bf91e23663033835a459129a2ad__0(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszUILanguage>,
        const Microsoft::WRL::ComPtr<IObjectArray> *<spSuggestions>,
        CConnectedSearchShellService **<spszMoveablePartialQuery>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<uClickedItemPosition>,
        const unsigned int *<uMaxQueryLengthWithSuggestion>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableConversationId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *a8)
{
  wchar_t *pszStringData; // rcx
  CConnectedSearchShellService **v10; // r11
  const Microsoft::WRL::ComPtr<IObjectArray> *v11; // r10
  CConnectedSearchShellService *ptr; // rax
  CConnectedSearchShellService *v13; // rax
  CConnectedSearchShellService *v14; // rax

  pszStringData = <spszUILanguage>->_pszStringData;
  v10 = <spszMoveablePartialQuery>;
  v11 = <spSuggestions>;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszUILanguage>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)v11[1].ptr_;
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)v11[2].ptr_;
  ptr = (CConnectedSearchShellService *)v11->ptr_;
  v11->ptr_ = 0LL;
  v11[2].ptr_ = 0LL;
  v11[1].ptr_ = 0LL;
  <spThis>[1].ptr_ = ptr;
  LOBYTE(<spThis>[4].ptr_) = 0;
  LOBYTE(v11[3].ptr_) = 1;
  <spThis>[5].ptr_ = *v10;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef((Microsoft::WRL::ComPtr<IObjectArray> *)&<spThis>[5]);
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)<uClickedItemPosition>->_cchStringData;
  <spThis>[8].ptr_ = (CConnectedSearchShellService *)<uClickedItemPosition>->_cchStringDataCapacity;
  v13 = (CConnectedSearchShellService *)<uClickedItemPosition>->_pszStringData;
  <uClickedItemPosition>->_pszStringData = 0LL;
  <uClickedItemPosition>->_cchStringDataCapacity = 0LL;
  <uClickedItemPosition>->_cchStringData = 0LL;
  <spThis>[6].ptr_ = v13;
  LOBYTE(<spThis>[9].ptr_) = 0;
  <uClickedItemPosition>->_fCopied = 1;
  LODWORD(<spThis>[10].ptr_) = *<uMaxQueryLengthWithSuggestion>;
  HIDWORD(<spThis>[10].ptr_) = <spszMoveableConversationId>->_pszStringData;
  <spThis>[12].ptr_ = (CConnectedSearchShellService *)a8->_cchStringData;
  <spThis>[13].ptr_ = (CConnectedSearchShellService *)a8->_cchStringDataCapacity;
  v14 = (CConnectedSearchShellService *)a8->_pszStringData;
  a8->_pszStringData = 0LL;
  a8->_cchStringDataCapacity = 0LL;
  a8->_cchStringData = 0LL;
  <spThis>[11].ptr_ = v14;
  LOBYTE(<spThis>[14].ptr_) = 0;
  a8->_fCopied = 1;
}
