/*
 * XREFs of _lambda_ac20c1d24086b6783c73501fa3f7bef1_::_lambda_ac20c1d24086b6783c73501fa3f7bef1__0 @ 0x18030993C
 * Callers:
 *     ?LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1803105F0 (-LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportDat.c)
 *     ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180312CE0 (-LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewpor.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall lambda_ac20c1d24086b6783c73501fa3f7bef1_::_lambda_ac20c1d24086b6783c73501fa3f7bef1__0(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5,
        _DWORD *a6,
        _QWORD *a7,
        _DWORD *a8)
{
  __int64 *v9; // r10
  __int64 v10; // rcx
  __int64 *v11; // r11
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 result; // rax

  v9 = a4;
  v10 = *a2;
  v11 = a3;
  *(_QWORD *)a1 = *a2;
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v10);
  *(_QWORD *)(a1 + 16) = v11[1];
  *(_QWORD *)(a1 + 24) = v11[2];
  v11[2] = 0LL;
  v11[1] = 0LL;
  v12 = *v11;
  *v11 = 0LL;
  *(_QWORD *)(a1 + 8) = v12;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)v11 + 24) = 1;
  *(_QWORD *)(a1 + 48) = v9[1];
  *(_QWORD *)(a1 + 56) = v9[2];
  v13 = *v9;
  *v9 = 0LL;
  v9[2] = 0LL;
  v9[1] = 0LL;
  *(_QWORD *)(a1 + 40) = v13;
  *(_BYTE *)(a1 + 64) = 0;
  *((_BYTE *)v9 + 24) = 1;
  *(_QWORD *)(a1 + 72) = *a5;
  *(_DWORD *)(a1 + 80) = *a6;
  *(_QWORD *)(a1 + 88) = *a7;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 88));
  result = a1;
  *(_DWORD *)(a1 + 96) = *a8;
  return result;
}
