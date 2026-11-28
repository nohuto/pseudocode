/*
 * XREFs of _lambda_4c72cb873d82442d24e5b1f45ec1d32c_::_lambda_4c72cb873d82442d24e5b1f45ec1d32c_ @ 0x18020A324
 * Callers:
 *     ?LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z @ 0x1802137A0 (-LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_4c72cb873d82442d24e5b1f45ec1d32c_::_lambda_4c72cb873d82442d24e5b1f45ec1d32c_(
        Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const unsigned __int64 *<ullTimestamp>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTargetId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<layoutAction>,
        const UI_LAYOUT_ACTION *a6)
{
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> *v6; // r10
  wchar_t *pszStringData; // rcx
  const unsigned __int64 *v9; // r11
  CConnectedSearchShellService *v10; // rax
  wchar_t *v11; // rax
  wchar_t *v12; // rax

  v6 = <spThis>;
  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v9 = <ullTimestamp>;
  v6->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  v6[2].ptr_ = (CConnectedSearchShellService *)v9[1];
  v6[3].ptr_ = (CConnectedSearchShellService *)v9[2];
  *((_QWORD *)v9 + 2) = 0LL;
  *((_QWORD *)v9 + 1) = 0LL;
  v10 = (CConnectedSearchShellService *)*v9;
  *v9 = 0LL;
  v6[1].ptr_ = v10;
  v11 = <spszMoveableTargetId>->_pszStringData;
  LOBYTE(v6[4].ptr_) = 0;
  *((_BYTE *)v9 + 24) = 1;
  v6[5].ptr_ = (CConnectedSearchShellService *)v11;
  v6[7].ptr_ = (CConnectedSearchShellService *)<layoutAction>->_cchStringData;
  v6[8].ptr_ = (CConnectedSearchShellService *)<layoutAction>->_cchStringDataCapacity;
  v12 = <layoutAction>->_pszStringData;
  <layoutAction>->_pszStringData = 0LL;
  <layoutAction>->_cchStringDataCapacity = 0LL;
  <layoutAction>->_cchStringData = 0LL;
  v6[6].ptr_ = (CConnectedSearchShellService *)v12;
  LOBYTE(v6[9].ptr_) = 0;
  <layoutAction>->_fCopied = 1;
  SLODWORD(v6[10].ptr_) = *a6;
}
