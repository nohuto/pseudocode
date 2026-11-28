/*
 * XREFs of _lambda_dd80bfde7e2ba0b7fda37b4119540d59_::_lambda_dd80bfde7e2ba0b7fda37b4119540d59_ @ 0x18020AC5C
 * Callers:
 *     ?LogLocalLayoutChange@CConnectedSearchShellService@@UEAAJPEBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT_ACTION@@@Z @ 0x180211050 (-LogLocalLayoutChange@CConnectedSearchShellService@@UEAAJPEBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_dd80bfde7e2ba0b7fda37b4119540d59_::_lambda_dd80bfde7e2ba0b7fda37b4119540d59_(
        Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const unsigned __int64 *<ullTimestamp>,
        const UI_LOCAL_RESULT_TYPE *<resultType>,
        const UI_LOCAL_RESULT_TYPE *<layoutAction>,
        const UI_LAYOUT_ACTION *a6)
{
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> *v6; // r10
  wchar_t *pszStringData; // rcx
  const unsigned __int64 *v9; // r11
  CConnectedSearchShellService *v10; // rax
  CConnectedSearchShellService *v11; // rax

  v6 = <spThis>;
  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  v9 = <ullTimestamp>;
  v6->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  v6[2].ptr_ = (CConnectedSearchShellService *)v9[1];
  v6[3].ptr_ = (CConnectedSearchShellService *)v9[2];
  *((_QWORD *)v9 + 2) = 0LL;
  v10 = (CConnectedSearchShellService *)*v9;
  *v9 = 0LL;
  *((_QWORD *)v9 + 1) = 0LL;
  v6[1].ptr_ = v10;
  v11 = *(CConnectedSearchShellService **)<resultType>;
  LOBYTE(v6[4].ptr_) = 0;
  *((_BYTE *)v9 + 24) = 1;
  v6[5].ptr_ = v11;
  SLODWORD(v6[6].ptr_) = *<layoutAction>;
  SHIDWORD(v6[6].ptr_) = *a6;
}
