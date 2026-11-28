/*
 * XREFs of _lambda_b0742af1ec53caab66900cd93656325e_::_lambda_b0742af1ec53caab66900cd93656325e_ @ 0x18020A948
 * Callers:
 *     ?LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x180212400 (-LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_b0742af1ec53caab66900cd93656325e_::_lambda_b0742af1ec53caab66900cd93656325e_(
        Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const unsigned __int64 *<ullTimestamp>,
        CConnectedSearchShellService **<ullSearchPaneOpenDuration>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableConversationId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *a6)
{
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> *v6; // r10
  wchar_t *pszStringData; // rcx
  const unsigned __int64 *v9; // r11
  CConnectedSearchShellService *v10; // rax
  CConnectedSearchShellService *v11; // rax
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
  v11 = *<ullSearchPaneOpenDuration>;
  LOBYTE(v6[4].ptr_) = 0;
  *((_BYTE *)v9 + 24) = 1;
  v6[5].ptr_ = v11;
  v6[6].ptr_ = (CConnectedSearchShellService *)<spszMoveableConversationId>->_pszStringData;
  v6[8].ptr_ = (CConnectedSearchShellService *)a6->_cchStringData;
  v6[9].ptr_ = (CConnectedSearchShellService *)a6->_cchStringDataCapacity;
  v12 = a6->_pszStringData;
  a6->_pszStringData = 0LL;
  a6->_cchStringDataCapacity = 0LL;
  a6->_cchStringData = 0LL;
  v6[7].ptr_ = (CConnectedSearchShellService *)v12;
  LOBYTE(v6[10].ptr_) = 0;
  a6->_fCopied = 1;
}
