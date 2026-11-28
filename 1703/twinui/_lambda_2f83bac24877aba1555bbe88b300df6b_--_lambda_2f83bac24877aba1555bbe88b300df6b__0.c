/*
 * XREFs of _lambda_2f83bac24877aba1555bbe88b300df6b_::_lambda_2f83bac24877aba1555bbe88b300df6b__0 @ 0x18020A0A8
 * Callers:
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x180214E00 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_2f83bac24877aba1555bbe88b300df6b_::_lambda_2f83bac24877aba1555bbe88b300df6b__0(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const unsigned __int64 *<ullTimestamp>,
        CConnectedSearchShellService **<spszMoveableUrl>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spstmHttpResponse>,
        const Microsoft::WRL::ComPtr<IStream> *<spszMoveableTracingData>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<hrError>,
        const Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray> *<spParsingErrors>,
        CConnectedSearchShellService **a9)
{
  wchar_t *pszStringData; // rcx
  CConnectedSearchShellService **v11; // r11
  const unsigned __int64 *v12; // r10
  CConnectedSearchShellService *v13; // rax
  CConnectedSearchShellService *v14; // rax
  IStream *v15; // rax
  CConnectedSearchShellService *v16; // rax

  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v11 = <spszMoveableUrl>;
  v12 = <ullTimestamp>;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)v12[1];
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)v12[2];
  v13 = (CConnectedSearchShellService *)*v12;
  *v12 = 0LL;
  *((_QWORD *)v12 + 2) = 0LL;
  *((_QWORD *)v12 + 1) = 0LL;
  <spThis>[1].ptr_ = v13;
  v14 = *v11;
  LOBYTE(<spThis>[4].ptr_) = 0;
  *((_BYTE *)v12 + 24) = 1;
  <spThis>[5].ptr_ = v14;
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)<spstmHttpResponse>->_cchStringData;
  <spThis>[8].ptr_ = (CConnectedSearchShellService *)<spstmHttpResponse>->_cchStringDataCapacity;
  v15 = (IStream *)<spstmHttpResponse>->_pszStringData;
  <spstmHttpResponse>->_pszStringData = 0LL;
  <spstmHttpResponse>->_cchStringDataCapacity = 0LL;
  <spstmHttpResponse>->_cchStringData = 0LL;
  <spThis>[6].ptr_ = (CConnectedSearchShellService *)v15;
  LOBYTE(<spThis>[9].ptr_) = 0;
  <spstmHttpResponse>->_fCopied = 1;
  <spThis>[10].ptr_ = (CConnectedSearchShellService *)<spszMoveableTracingData>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&<spThis>[10]);
  <spThis>[12].ptr_ = (CConnectedSearchShellService *)<hrError>->_cchStringData;
  <spThis>[13].ptr_ = (CConnectedSearchShellService *)<hrError>->_cchStringDataCapacity;
  v16 = (CConnectedSearchShellService *)<hrError>->_pszStringData;
  <hrError>->_pszStringData = 0LL;
  <hrError>->_cchStringDataCapacity = 0LL;
  <hrError>->_cchStringData = 0LL;
  <spThis>[11].ptr_ = v16;
  LOBYTE(<spThis>[14].ptr_) = 0;
  <hrError>->_fCopied = 1;
  LODWORD(<spThis>[15].ptr_) = <spParsingErrors>->ptr_;
  <spThis>[16].ptr_ = *a9;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&<spThis>[16]);
}
