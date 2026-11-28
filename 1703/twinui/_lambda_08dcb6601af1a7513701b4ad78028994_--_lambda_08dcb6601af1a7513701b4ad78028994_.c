/*
 * XREFs of _lambda_08dcb6601af1a7513701b4ad78028994_::_lambda_08dcb6601af1a7513701b4ad78028994_ @ 0x180209D9C
 * Callers:
 *     ?LogLocalRankerData@CConnectedSearchShellService@@UEAAJPEBGPEAUIObjectArray@@N1@Z @ 0x1802111D0 (-LogLocalRankerData@CConnectedSearchShellService@@UEAAJPEBGPEAUIObjectArray@@N1@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_08dcb6601af1a7513701b4ad78028994_::_lambda_08dcb6601af1a7513701b4ad78028994_(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const unsigned __int64 *<ullTimestamp>,
        CConnectedSearchShellService **<spLocalRankerGroups>,
        const Microsoft::WRL::ComPtr<IObjectArray> *<dblThreshold>,
        const Microsoft::WRL::ComPtr<IObjectArray> *<spLocalWeightGroups>,
        CConnectedSearchShellService **a7)
{
  CConnectedSearchShellService **v8; // r11
  wchar_t *pszStringData; // rcx
  const unsigned __int64 *v10; // r10
  CConnectedSearchShellService *v11; // rax
  CConnectedSearchShellService *v12; // rax

  v8 = <spLocalRankerGroups>;
  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v10 = <ullTimestamp>;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)v10[1];
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)v10[2];
  v11 = (CConnectedSearchShellService *)*v10;
  *v10 = 0LL;
  *((_QWORD *)v10 + 2) = 0LL;
  *((_QWORD *)v10 + 1) = 0LL;
  <spThis>[1].ptr_ = v11;
  v12 = *v8;
  LOBYTE(<spThis>[4].ptr_) = 0;
  *((_BYTE *)v10 + 24) = 1;
  <spThis>[5].ptr_ = v12;
  <spThis>[6].ptr_ = (CConnectedSearchShellService *)<dblThreshold>->ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef((Microsoft::WRL::ComPtr<IObjectArray> *)&<spThis>[6]);
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)<spLocalWeightGroups>->ptr_;
  <spThis>[8].ptr_ = *a7;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef((Microsoft::WRL::ComPtr<IObjectArray> *)&<spThis>[8]);
}
