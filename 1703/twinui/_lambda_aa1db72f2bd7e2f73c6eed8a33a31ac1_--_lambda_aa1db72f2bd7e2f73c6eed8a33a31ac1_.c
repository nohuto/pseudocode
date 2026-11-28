/*
 * XREFs of _lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_::_lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_ @ 0x18020A888
 * Callers:
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x1802108D0 (-LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_I.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_::_lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_(
        Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTargetId>,
        const UI_SCROLL_DIRECTION *<arrowDirection>,
        const UI_SCROLL_DIRECTION *<ullTimestamp>,
        const UI_INPUT_METHOD *<inputMethod>,
        const UI_INPUT_METHOD *<ullLoadTime>,
        const VIEWMODE *<viewMode>,
        const VIEWMODE *a9)
{
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> *v9; // r10
  const UI_SCROLL_DIRECTION *v10; // r11
  wchar_t *pszStringData; // rcx
  wchar_t *v13; // rax
  CConnectedSearchShellService *v14; // rax

  v9 = <spThis>;
  v10 = <arrowDirection>;
  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v9->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  v9[2].ptr_ = (CConnectedSearchShellService *)<spszMoveableTargetId>->_cchStringData;
  v9[3].ptr_ = (CConnectedSearchShellService *)<spszMoveableTargetId>->_cchStringDataCapacity;
  <spszMoveableTargetId>->_cchStringDataCapacity = 0LL;
  <spszMoveableTargetId>->_cchStringData = 0LL;
  v13 = <spszMoveableTargetId>->_pszStringData;
  <spszMoveableTargetId>->_pszStringData = 0LL;
  v9[1].ptr_ = (CConnectedSearchShellService *)v13;
  LOBYTE(v9[4].ptr_) = 0;
  <spszMoveableTargetId>->_fCopied = 1;
  v9[6].ptr_ = *(CConnectedSearchShellService **)(v10 + 2);
  v9[7].ptr_ = *(CConnectedSearchShellService **)(v10 + 4);
  *((_QWORD *)v10 + 2) = 0LL;
  v14 = *(CConnectedSearchShellService **)v10;
  *(_QWORD *)v10 = 0LL;
  *((_QWORD *)v10 + 1) = 0LL;
  v9[5].ptr_ = v14;
  LOBYTE(v9[8].ptr_) = 0;
  *((_BYTE *)v10 + 24) = 1;
  SLODWORD(v9[9].ptr_) = *<ullTimestamp>;
  v9[10].ptr_ = *(CConnectedSearchShellService **)<inputMethod>;
  SLODWORD(v9[11].ptr_) = *<ullLoadTime>;
  v9[12].ptr_ = *(CConnectedSearchShellService **)<viewMode>;
  SLODWORD(v9[13].ptr_) = *a9;
}
