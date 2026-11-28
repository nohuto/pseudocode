/*
 * XREFs of _lambda_b40119ffc6b379251e86d39be31dfe72_::_lambda_b40119ffc6b379251e86d39be31dfe72_ @ 0x18020A9E8
 * Callers:
 *     ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x180210590 (-LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_b40119ffc6b379251e86d39be31dfe72_::_lambda_b40119ffc6b379251e86d39be31dfe72_(
        Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTargetId>,
        const unsigned __int64 *<ullTimestamp>,
        const UI_INPUT_METHOD *<inputMethod>,
        const UI_INPUT_METHOD *<viewMode>,
        const VIEWMODE *a7)
{
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> *v7; // r10
  const unsigned __int64 *v8; // r11
  wchar_t *pszStringData; // rcx
  wchar_t *v11; // rax
  CConnectedSearchShellService *v12; // rax

  v7 = <spThis>;
  v8 = <ullTimestamp>;
  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v7->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  v7[2].ptr_ = (CConnectedSearchShellService *)<spszMoveableTargetId>->_cchStringData;
  v7[3].ptr_ = (CConnectedSearchShellService *)<spszMoveableTargetId>->_cchStringDataCapacity;
  <spszMoveableTargetId>->_cchStringDataCapacity = 0LL;
  <spszMoveableTargetId>->_cchStringData = 0LL;
  v11 = <spszMoveableTargetId>->_pszStringData;
  <spszMoveableTargetId>->_pszStringData = 0LL;
  v7[1].ptr_ = (CConnectedSearchShellService *)v11;
  LOBYTE(v7[4].ptr_) = 0;
  <spszMoveableTargetId>->_fCopied = 1;
  v7[6].ptr_ = (CConnectedSearchShellService *)v8[1];
  v7[7].ptr_ = (CConnectedSearchShellService *)v8[2];
  v12 = (CConnectedSearchShellService *)*v8;
  *v8 = 0LL;
  *((_QWORD *)v8 + 2) = 0LL;
  *((_QWORD *)v8 + 1) = 0LL;
  v7[5].ptr_ = v12;
  LOBYTE(v7[8].ptr_) = 0;
  *((_BYTE *)v8 + 24) = 1;
  v7[9].ptr_ = *(CConnectedSearchShellService **)<inputMethod>;
  SLODWORD(v7[10].ptr_) = *<viewMode>;
  SHIDWORD(v7[10].ptr_) = *a7;
}
