/*
 * XREFs of _lambda_f889586f9a12edda17b62b623353f96f_::_lambda_f889586f9a12edda17b62b623353f96f__0 @ 0x18020B1AC
 * Callers:
 *     ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z @ 0x180213010 (-LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_f889586f9a12edda17b62b623353f96f_::_lambda_f889586f9a12edda17b62b623353f96f__0(
        Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const unsigned __int64 *<ullTimestamp>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTemplateId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTargetId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTracingData>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<hrError>,
        const HRESULT *a8)
{
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> *v8; // r10
  wchar_t *pszStringData; // rcx
  const unsigned __int64 *v11; // r11
  CConnectedSearchShellService *v12; // rax
  wchar_t *v13; // rax
  wchar_t *v14; // rax
  wchar_t *v15; // rax

  v8 = <spThis>;
  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v11 = <ullTimestamp>;
  v8->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  v8[2].ptr_ = (CConnectedSearchShellService *)v11[1];
  v8[3].ptr_ = (CConnectedSearchShellService *)v11[2];
  v12 = (CConnectedSearchShellService *)*v11;
  *v11 = 0LL;
  *((_QWORD *)v11 + 2) = 0LL;
  *((_QWORD *)v11 + 1) = 0LL;
  v8[1].ptr_ = v12;
  LOBYTE(v8[4].ptr_) = 0;
  *((_BYTE *)v11 + 24) = 1;
  v8[5].ptr_ = (CConnectedSearchShellService *)<spszMoveableTemplateId>->_pszStringData;
  v8[7].ptr_ = (CConnectedSearchShellService *)<spszMoveableTargetId>->_cchStringData;
  v8[8].ptr_ = (CConnectedSearchShellService *)<spszMoveableTargetId>->_cchStringDataCapacity;
  v13 = <spszMoveableTargetId>->_pszStringData;
  <spszMoveableTargetId>->_pszStringData = 0LL;
  <spszMoveableTargetId>->_cchStringDataCapacity = 0LL;
  <spszMoveableTargetId>->_cchStringData = 0LL;
  v8[6].ptr_ = (CConnectedSearchShellService *)v13;
  LOBYTE(v8[9].ptr_) = 0;
  <spszMoveableTargetId>->_fCopied = 1;
  v8[11].ptr_ = (CConnectedSearchShellService *)<spszMoveableTracingData>->_cchStringData;
  v8[12].ptr_ = (CConnectedSearchShellService *)<spszMoveableTracingData>->_cchStringDataCapacity;
  v14 = <spszMoveableTracingData>->_pszStringData;
  <spszMoveableTracingData>->_pszStringData = 0LL;
  <spszMoveableTracingData>->_cchStringDataCapacity = 0LL;
  <spszMoveableTracingData>->_cchStringData = 0LL;
  v8[10].ptr_ = (CConnectedSearchShellService *)v14;
  LOBYTE(v8[13].ptr_) = 0;
  <spszMoveableTracingData>->_fCopied = 1;
  v8[15].ptr_ = (CConnectedSearchShellService *)<hrError>->_cchStringData;
  v8[16].ptr_ = (CConnectedSearchShellService *)<hrError>->_cchStringDataCapacity;
  v15 = <hrError>->_pszStringData;
  <hrError>->_pszStringData = 0LL;
  <hrError>->_cchStringDataCapacity = 0LL;
  <hrError>->_cchStringData = 0LL;
  v8[14].ptr_ = (CConnectedSearchShellService *)v15;
  LOBYTE(v8[17].ptr_) = 0;
  <hrError>->_fCopied = 1;
  LODWORD(v8[18].ptr_) = *a8;
}
