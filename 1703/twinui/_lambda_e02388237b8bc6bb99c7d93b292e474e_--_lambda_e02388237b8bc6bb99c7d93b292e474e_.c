/*
 * XREFs of _lambda_e02388237b8bc6bb99c7d93b292e474e_::_lambda_e02388237b8bc6bb99c7d93b292e474e_ @ 0x18020ACD0
 * Callers:
 *     ?LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x1802103C0 (-LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_e02388237b8bc6bb99c7d93b292e474e_::_lambda_e02388237b8bc6bb99c7d93b292e474e_(
        Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const unsigned __int64 *<ullTimestamp>,
        const SEARCH_RESULTS_APP_TRANSITION *<transitionType>,
        const SEARCH_RESULTS_APP_TRANSITION *a5)
{
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> *v5; // r10
  wchar_t *pszStringData; // rcx
  const unsigned __int64 *v8; // r11
  CConnectedSearchShellService *v9; // rax
  CConnectedSearchShellService *v10; // rax

  v5 = <spThis>;
  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v8 = <ullTimestamp>;
  v5->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  v5[2].ptr_ = (CConnectedSearchShellService *)v8[1];
  v5[3].ptr_ = (CConnectedSearchShellService *)v8[2];
  v9 = (CConnectedSearchShellService *)*v8;
  *v8 = 0LL;
  *((_QWORD *)v8 + 2) = 0LL;
  *((_QWORD *)v8 + 1) = 0LL;
  v5[1].ptr_ = v9;
  v10 = *(CConnectedSearchShellService **)<transitionType>;
  LOBYTE(v5[4].ptr_) = 0;
  *((_BYTE *)v8 + 24) = 1;
  v5[5].ptr_ = v10;
  SLODWORD(v5[6].ptr_) = *a5;
}
