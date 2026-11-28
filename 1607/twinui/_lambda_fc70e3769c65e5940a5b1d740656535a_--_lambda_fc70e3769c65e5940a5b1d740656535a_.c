/*
 * XREFs of _lambda_fc70e3769c65e5940a5b1d740656535a_::_lambda_fc70e3769c65e5940a5b1d740656535a_ @ 0x18030A374
 * Callers:
 *     ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z @ 0x18030F410 (-LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall lambda_fc70e3769c65e5940a5b1d740656535a_::_lambda_fc70e3769c65e5940a5b1d740656535a_(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  __int64 *v7; // r11
  __int64 v8; // rcx
  __int64 *v9; // r10
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 result; // rax

  v7 = a4;
  v8 = *a2;
  v9 = a3;
  *(_QWORD *)a1 = *a2;
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v8);
  *(_QWORD *)(a1 + 16) = v9[1];
  *(_QWORD *)(a1 + 24) = v9[2];
  v10 = *v9;
  *v9 = 0LL;
  v9[2] = 0LL;
  v9[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v10;
  v11 = *v7;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)v9 + 24) = 1;
  *(_QWORD *)(a1 + 40) = v11;
  *(_QWORD *)(a1 + 48) = *a5;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 48));
  result = a1;
  *(_DWORD *)(a1 + 56) = *a6;
  return result;
}
