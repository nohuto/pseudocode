/*
 * XREFs of _lambda_08dcb6601af1a7513701b4ad78028994_::_lambda_08dcb6601af1a7513701b4ad78028994_ @ 0x180308DB0
 * Callers:
 *     ?LogLocalRankerData@CConnectedSearchShellService@@UEAAJPEBGPEAUIObjectArray@@N1@Z @ 0x180310470 (-LogLocalRankerData@CConnectedSearchShellService@@UEAAJPEBGPEAUIObjectArray@@N1@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall lambda_08dcb6601af1a7513701b4ad78028994_::_lambda_08dcb6601af1a7513701b4ad78028994_(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 *v8; // r11
  __int64 v9; // rcx
  __int64 *v10; // r10
  __int64 v11; // rax
  __int64 v12; // rax

  v8 = a4;
  v9 = *a2;
  v10 = a3;
  *(_QWORD *)a1 = *a2;
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v9);
  *(_QWORD *)(a1 + 16) = v10[1];
  *(_QWORD *)(a1 + 24) = v10[2];
  v11 = *v10;
  *v10 = 0LL;
  v10[2] = 0LL;
  v10[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v11;
  v12 = *v8;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)v10 + 24) = 1;
  *(_QWORD *)(a1 + 40) = v12;
  *(_QWORD *)(a1 + 48) = *a5;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 48));
  *(_QWORD *)(a1 + 56) = *a6;
  *(_QWORD *)(a1 + 64) = *a7;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 64));
  return a1;
}
