/*
 * XREFs of _lambda_692f8b66749d46832e71c274674bb50b_::_lambda_692f8b66749d46832e71c274674bb50b_ @ 0x18020A5FC
 * Callers:
 *     ?LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@_K@Z @ 0x180210AB0 (-LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANS.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_692f8b66749d46832e71c274674bb50b_::_lambda_692f8b66749d46832e71c274674bb50b_(
        Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const unsigned __int64 *<ullTimestamp>,
        const SEARCH_RESULTS_APP_TRANSITION *<transitionType>,
        const SEARCH_RESULTS_APP_TRANSITION *<viewMode>,
        const VIEWMODE *<ullDuration>,
        const unsigned __int64 *a7)
{
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> *v7; // r10
  wchar_t *pszStringData; // rcx
  const unsigned __int64 *v10; // r11
  CConnectedSearchShellService *v11; // rax
  CConnectedSearchShellService *v12; // rax

  v7 = <spThis>;
  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v10 = <ullTimestamp>;
  v7->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  v7[2].ptr_ = (CConnectedSearchShellService *)v10[1];
  v7[3].ptr_ = (CConnectedSearchShellService *)v10[2];
  *((_QWORD *)v10 + 2) = 0LL;
  v11 = (CConnectedSearchShellService *)*v10;
  *v10 = 0LL;
  *((_QWORD *)v10 + 1) = 0LL;
  v7[1].ptr_ = v11;
  v12 = *(CConnectedSearchShellService **)<transitionType>;
  LOBYTE(v7[4].ptr_) = 0;
  *((_BYTE *)v10 + 24) = 1;
  v7[5].ptr_ = v12;
  SLODWORD(v7[6].ptr_) = *<viewMode>;
  SHIDWORD(v7[6].ptr_) = *<ullDuration>;
  v7[7].ptr_ = *(CConnectedSearchShellService **)a7;
}
