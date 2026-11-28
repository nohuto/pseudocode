/*
 * XREFs of _lambda_5a7e0571a16ef37caa198b4377ef053d_::_lambda_5a7e0571a16ef37caa198b4377ef053d__0 @ 0x18020A518
 * Callers:
 *     ?LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x180210C40 (-LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_5a7e0571a16ef37caa198b4377ef053d_::_lambda_5a7e0571a16ef37caa198b4377ef053d__0(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const unsigned __int64 *<ullTimestamp>,
        CConnectedSearchShellService **<spszMoveableUrl>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spstmHttpResponse>,
        const Microsoft::WRL::ComPtr<IStream> *<spszMoveableTracingData>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<hrError>,
        const HRESULT *a8)
{
  wchar_t *pszStringData; // rcx
  CConnectedSearchShellService **v10; // r11
  const unsigned __int64 *v11; // r10
  CConnectedSearchShellService *v12; // rax
  CConnectedSearchShellService *v13; // rax
  IStream *v14; // rax
  CConnectedSearchShellService *v15; // rax

  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v10 = <spszMoveableUrl>;
  v11 = <ullTimestamp>;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)v11[1];
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)v11[2];
  v12 = (CConnectedSearchShellService *)*v11;
  *v11 = 0LL;
  *((_QWORD *)v11 + 2) = 0LL;
  *((_QWORD *)v11 + 1) = 0LL;
  <spThis>[1].ptr_ = v12;
  v13 = *v10;
  LOBYTE(<spThis>[4].ptr_) = 0;
  *((_BYTE *)v11 + 24) = 1;
  <spThis>[5].ptr_ = v13;
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)<spstmHttpResponse>->_cchStringData;
  <spThis>[8].ptr_ = (CConnectedSearchShellService *)<spstmHttpResponse>->_cchStringDataCapacity;
  v14 = (IStream *)<spstmHttpResponse>->_pszStringData;
  <spstmHttpResponse>->_pszStringData = 0LL;
  <spstmHttpResponse>->_cchStringDataCapacity = 0LL;
  <spstmHttpResponse>->_cchStringData = 0LL;
  <spThis>[6].ptr_ = (CConnectedSearchShellService *)v14;
  LOBYTE(<spThis>[9].ptr_) = 0;
  <spstmHttpResponse>->_fCopied = 1;
  <spThis>[10].ptr_ = (CConnectedSearchShellService *)<spszMoveableTracingData>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&<spThis>[10]);
  <spThis>[12].ptr_ = (CConnectedSearchShellService *)<hrError>->_cchStringData;
  <spThis>[13].ptr_ = (CConnectedSearchShellService *)<hrError>->_cchStringDataCapacity;
  v15 = (CConnectedSearchShellService *)<hrError>->_pszStringData;
  <hrError>->_pszStringData = 0LL;
  <hrError>->_cchStringDataCapacity = 0LL;
  <hrError>->_cchStringData = 0LL;
  <spThis>[11].ptr_ = v15;
  LOBYTE(<spThis>[14].ptr_) = 0;
  <hrError>->_fCopied = 1;
  LODWORD(<spThis>[15].ptr_) = *a8;
}
