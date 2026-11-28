/*
 * XREFs of _lambda_f149574e8ea0e4b0968cbdc68bdb80c2_::_lambda_f149574e8ea0e4b0968cbdc68bdb80c2__0 @ 0x18020A7B8
 * Callers:
 *     ?LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z @ 0x18020FDD0 (-LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z.c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x180212BF0 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_f149574e8ea0e4b0968cbdc68bdb80c2_::_lambda_f149574e8ea0e4b0968cbdc68bdb80c2__0(
        Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTargetId>,
        const unsigned __int64 *<ullTimestamp>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableCommandId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<viewMode>,
        const VIEWMODE *a7)
{
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> *v7; // r10
  wchar_t *pszStringData; // rcx
  const unsigned __int64 *v9; // r11
  wchar_t *v11; // rax
  CConnectedSearchShellService *v12; // rax
  wchar_t *v13; // rax

  v7 = <spThis>;
  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v9 = <ullTimestamp>;
  v7->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  v7[2].ptr_ = (CConnectedSearchShellService *)<spszMoveableTargetId>->_cchStringData;
  v7[3].ptr_ = (CConnectedSearchShellService *)<spszMoveableTargetId>->_cchStringDataCapacity;
  v11 = <spszMoveableTargetId>->_pszStringData;
  <spszMoveableTargetId>->_pszStringData = 0LL;
  <spszMoveableTargetId>->_cchStringDataCapacity = 0LL;
  <spszMoveableTargetId>->_cchStringData = 0LL;
  v7[1].ptr_ = (CConnectedSearchShellService *)v11;
  LOBYTE(v7[4].ptr_) = 0;
  <spszMoveableTargetId>->_fCopied = 1;
  v7[6].ptr_ = (CConnectedSearchShellService *)v9[1];
  v7[7].ptr_ = (CConnectedSearchShellService *)v9[2];
  v12 = (CConnectedSearchShellService *)*v9;
  *v9 = 0LL;
  *((_QWORD *)v9 + 2) = 0LL;
  *((_QWORD *)v9 + 1) = 0LL;
  v7[5].ptr_ = v12;
  LOBYTE(v7[8].ptr_) = 0;
  *((_BYTE *)v9 + 24) = 1;
  v7[9].ptr_ = (CConnectedSearchShellService *)<spszMoveableCommandId>->_pszStringData;
  v7[11].ptr_ = (CConnectedSearchShellService *)<viewMode>->_cchStringData;
  v7[12].ptr_ = (CConnectedSearchShellService *)<viewMode>->_cchStringDataCapacity;
  v13 = <viewMode>->_pszStringData;
  <viewMode>->_pszStringData = 0LL;
  <viewMode>->_cchStringDataCapacity = 0LL;
  <viewMode>->_cchStringData = 0LL;
  v7[10].ptr_ = (CConnectedSearchShellService *)v13;
  LOBYTE(v7[13].ptr_) = 0;
  <viewMode>->_fCopied = 1;
  SLODWORD(v7[14].ptr_) = *a7;
}
