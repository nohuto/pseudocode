/*
 * XREFs of _lambda_be27a60e8797015a10a332501313e011_::_lambda_be27a60e8797015a10a332501313e011__0 @ 0x180309B5C
 * Callers:
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180311D30 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_MET.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall lambda_be27a60e8797015a10a332501313e011_::_lambda_be27a60e8797015a10a332501313e011__0(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  __int64 *v10; // r10
  __int64 v11; // rcx
  __int64 *v12; // r11
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 result; // rax

  v10 = a4;
  v11 = *a2;
  v12 = a3;
  *(_QWORD *)a1 = *a2;
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v11);
  *(_QWORD *)(a1 + 16) = v12[1];
  *(_QWORD *)(a1 + 24) = v12[2];
  v12[2] = 0LL;
  v12[1] = 0LL;
  v13 = *v12;
  *v12 = 0LL;
  *(_QWORD *)(a1 + 8) = v13;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)v12 + 24) = 1;
  *(_QWORD *)(a1 + 48) = v10[1];
  *(_QWORD *)(a1 + 56) = v10[2];
  v14 = *v10;
  *v10 = 0LL;
  v10[2] = 0LL;
  v10[1] = 0LL;
  *(_QWORD *)(a1 + 40) = v14;
  *(_BYTE *)(a1 + 64) = 0;
  *((_BYTE *)v10 + 24) = 1;
  *(_QWORD *)(a1 + 72) = *a5;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 72));
  *(_QWORD *)(a1 + 80) = *a6;
  *(_DWORD *)(a1 + 88) = *a7;
  *(_QWORD *)(a1 + 96) = *a8;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 96));
  result = a1;
  *(_DWORD *)(a1 + 104) = *a9;
  return result;
}
