/*
 * XREFs of _lambda_c18381b8f2f999f41a7fdac1b40275d9_::_lambda_c18381b8f2f999f41a7fdac1b40275d9__0 @ 0x18020AB30
 * Callers:
 *     ?LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180211340 (-LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportDat.c)
 *     ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180213950 (-LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewpor.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_c18381b8f2f999f41a7fdac1b40275d9_::_lambda_c18381b8f2f999f41a7fdac1b40275d9__0(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTargetId>,
        const unsigned __int64 *<ullTimestamp>,
        const UI_INPUT_METHOD *<inputMethod>,
        const UI_INPUT_METHOD *<spViewportData>,
        const Microsoft::WRL::ComPtr<IViewportData> *<viewMode>,
        const VIEWMODE *a8)
{
  const unsigned __int64 *v9; // r10
  wchar_t *pszStringData; // rcx
  const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *v11; // r11
  CConnectedSearchShellService *v12; // rax
  CConnectedSearchShellService *v13; // rax

  v9 = <ullTimestamp>;
  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v11 = <spszMoveableTargetId>;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)v11->_cchStringData;
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)v11->_cchStringDataCapacity;
  v11->_cchStringDataCapacity = 0LL;
  v11->_cchStringData = 0LL;
  v12 = (CConnectedSearchShellService *)v11->_pszStringData;
  v11->_pszStringData = 0LL;
  <spThis>[1].ptr_ = v12;
  LOBYTE(<spThis>[4].ptr_) = 0;
  v11->_fCopied = 1;
  <spThis>[6].ptr_ = (CConnectedSearchShellService *)v9[1];
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)v9[2];
  v13 = (CConnectedSearchShellService *)*v9;
  *v9 = 0LL;
  *((_QWORD *)v9 + 2) = 0LL;
  *((_QWORD *)v9 + 1) = 0LL;
  <spThis>[5].ptr_ = v13;
  LOBYTE(<spThis>[8].ptr_) = 0;
  *((_BYTE *)v9 + 24) = 1;
  <spThis>[9].ptr_ = *(CConnectedSearchShellService **)<inputMethod>;
  SLODWORD(<spThis>[10].ptr_) = *<spViewportData>;
  <spThis>[11].ptr_ = (CConnectedSearchShellService *)<viewMode>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&<spThis>[11]);
  SLODWORD(<spThis>[12].ptr_) = *a8;
}
