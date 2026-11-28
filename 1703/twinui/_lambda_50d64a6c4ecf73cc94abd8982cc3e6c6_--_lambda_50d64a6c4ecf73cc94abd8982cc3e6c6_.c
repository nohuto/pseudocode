/*
 * XREFs of _lambda_50d64a6c4ecf73cc94abd8982cc3e6c6_::_lambda_50d64a6c4ecf73cc94abd8982cc3e6c6_ @ 0x18020A3C0
 * Callers:
 *     ?LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z @ 0x18020FFE0 (-LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z.c)
 *     ?LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z @ 0x1802132B0 (-LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z.c)
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x180213460 (-LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_50d64a6c4ecf73cc94abd8982cc3e6c6_::_lambda_50d64a6c4ecf73cc94abd8982cc3e6c6_(
        Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const unsigned __int64 *<ullTimestamp>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTelemetryId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *a5)
{
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> *v5; // r10
  wchar_t *pszStringData; // rcx
  const unsigned __int64 *v8; // r11
  CConnectedSearchShellService *v9; // rax
  wchar_t *v10; // rax
  wchar_t *v11; // rax

  v5 = <spThis>;
  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v8 = <ullTimestamp>;
  v5->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  v5[2].ptr_ = (CConnectedSearchShellService *)v8[1];
  v5[3].ptr_ = (CConnectedSearchShellService *)v8[2];
  *((_QWORD *)v8 + 2) = 0LL;
  *((_QWORD *)v8 + 1) = 0LL;
  v9 = (CConnectedSearchShellService *)*v8;
  *v8 = 0LL;
  v5[1].ptr_ = v9;
  v10 = <spszMoveableTelemetryId>->_pszStringData;
  LOBYTE(v5[4].ptr_) = 0;
  *((_BYTE *)v8 + 24) = 1;
  v5[5].ptr_ = (CConnectedSearchShellService *)v10;
  v5[7].ptr_ = (CConnectedSearchShellService *)a5->_cchStringData;
  v5[8].ptr_ = (CConnectedSearchShellService *)a5->_cchStringDataCapacity;
  v11 = a5->_pszStringData;
  a5->_pszStringData = 0LL;
  a5->_cchStringDataCapacity = 0LL;
  a5->_cchStringData = 0LL;
  v5[6].ptr_ = (CConnectedSearchShellService *)v11;
  LOBYTE(v5[9].ptr_) = 0;
  a5->_fCopied = 1;
}
