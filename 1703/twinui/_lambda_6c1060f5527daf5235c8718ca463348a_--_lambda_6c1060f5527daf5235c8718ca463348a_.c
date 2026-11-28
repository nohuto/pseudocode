/*
 * XREFs of _lambda_6c1060f5527daf5235c8718ca463348a_::_lambda_6c1060f5527daf5235c8718ca463348a_ @ 0x18020A67C
 * Callers:
 *     ?LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180212250 (-LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_6c1060f5527daf5235c8718ca463348a_::_lambda_6c1060f5527daf5235c8718ca463348a_(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const unsigned __int64 *<ullTimestamp>,
        CConnectedSearchShellService **<scrollDirection>,
        const UI_SCROLL_DIRECTION *<inputMethod>,
        const UI_INPUT_METHOD *<spViewportData>,
        const Microsoft::WRL::ComPtr<IViewportData> *<viewMode>,
        const VIEWMODE *a8)
{
  CConnectedSearchShellService **v9; // r11
  wchar_t *pszStringData; // rcx
  const unsigned __int64 *v11; // r10
  CConnectedSearchShellService *v12; // rax
  CConnectedSearchShellService *v13; // rax

  v9 = <scrollDirection>;
  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v11 = <ullTimestamp>;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)v11[1];
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)v11[2];
  *((_QWORD *)v11 + 2) = 0LL;
  *((_QWORD *)v11 + 1) = 0LL;
  v12 = (CConnectedSearchShellService *)*v11;
  *v11 = 0LL;
  <spThis>[1].ptr_ = v12;
  v13 = *v9;
  LOBYTE(<spThis>[4].ptr_) = 0;
  *((_BYTE *)v11 + 24) = 1;
  <spThis>[5].ptr_ = v13;
  SLODWORD(<spThis>[6].ptr_) = *<inputMethod>;
  SHIDWORD(<spThis>[6].ptr_) = *<spViewportData>;
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)<viewMode>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&<spThis>[7]);
  SLODWORD(<spThis>[8].ptr_) = *a8;
}
