/*
 * XREFs of _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0 @ 0x180209EF0
 * Callers:
 *     ?LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z @ 0x180212E20 (-LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableRegionId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableUILanguage>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<ullTimestamp>,
        const Microsoft::WRL::ComPtr<IObjectArray> *<spSuggestions>,
        CConnectedSearchShellService **a7)
{
  wchar_t *pszStringData; // rcx
  const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *v9; // r10
  const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *v10; // r11
  CConnectedSearchShellService *v11; // rax
  CConnectedSearchShellService *v12; // rax
  CConnectedSearchShellService *v13; // rax

  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v9 = <spszMoveableUILanguage>;
  v10 = <spszMoveableRegionId>;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)v10->_cchStringData;
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)v10->_cchStringDataCapacity;
  v11 = (CConnectedSearchShellService *)v10->_pszStringData;
  v10->_pszStringData = 0LL;
  v10->_cchStringDataCapacity = 0LL;
  v10->_cchStringData = 0LL;
  <spThis>[1].ptr_ = v11;
  LOBYTE(<spThis>[4].ptr_) = 0;
  v10->_fCopied = 1;
  <spThis>[6].ptr_ = (CConnectedSearchShellService *)v9->_cchStringData;
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)v9->_cchStringDataCapacity;
  v12 = (CConnectedSearchShellService *)v9->_pszStringData;
  v9->_pszStringData = 0LL;
  v9->_cchStringDataCapacity = 0LL;
  v9->_cchStringData = 0LL;
  <spThis>[5].ptr_ = v12;
  LOBYTE(<spThis>[8].ptr_) = 0;
  v9->_fCopied = 1;
  <spThis>[10].ptr_ = (CConnectedSearchShellService *)<ullTimestamp>->_cchStringData;
  <spThis>[11].ptr_ = (CConnectedSearchShellService *)<ullTimestamp>->_cchStringDataCapacity;
  v13 = (CConnectedSearchShellService *)<ullTimestamp>->_pszStringData;
  <ullTimestamp>->_pszStringData = 0LL;
  <ullTimestamp>->_cchStringDataCapacity = 0LL;
  <ullTimestamp>->_cchStringData = 0LL;
  <spThis>[9].ptr_ = v13;
  LOBYTE(<spThis>[12].ptr_) = 0;
  <ullTimestamp>->_fCopied = 1;
  <spThis>[13].ptr_ = (CConnectedSearchShellService *)<spSuggestions>->ptr_;
  <spThis>[14].ptr_ = *a7;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef((Microsoft::WRL::ComPtr<IObjectArray> *)&<spThis>[14]);
}
