/*
 * XREFs of _lambda_02a2a7689e50bd55096354443ee4f765_::_lambda_02a2a7689e50bd55096354443ee4f765_ @ 0x180209D20
 * Callers:
 *     ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z @ 0x180210160 (-LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_02a2a7689e50bd55096354443ee4f765_::_lambda_02a2a7689e50bd55096354443ee4f765_(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const unsigned __int64 *<ullTimestamp>,
        CConnectedSearchShellService **<spViewportData>,
        const Microsoft::WRL::ComPtr<IViewportData> *<viewMode>,
        const VIEWMODE *a6)
{
  CConnectedSearchShellService **v7; // r11
  wchar_t *pszStringData; // rcx
  const unsigned __int64 *v9; // r10
  CConnectedSearchShellService *v10; // rax
  CConnectedSearchShellService *v11; // rax

  v7 = <spViewportData>;
  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v9 = <ullTimestamp>;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)v9[1];
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)v9[2];
  v10 = (CConnectedSearchShellService *)*v9;
  *v9 = 0LL;
  *((_QWORD *)v9 + 2) = 0LL;
  *((_QWORD *)v9 + 1) = 0LL;
  <spThis>[1].ptr_ = v10;
  v11 = *v7;
  LOBYTE(<spThis>[4].ptr_) = 0;
  *((_BYTE *)v9 + 24) = 1;
  <spThis>[5].ptr_ = v11;
  <spThis>[6].ptr_ = (CConnectedSearchShellService *)<viewMode>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&<spThis>[6]);
  SLODWORD(<spThis>[7].ptr_) = *a6;
}
