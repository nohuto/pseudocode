/*
 * XREFs of _lambda_d475fe591c3a18f40ef0e687015f7adf_::_lambda_d475fe591c3a18f40ef0e687015f7adf__0 @ 0x180309DB0
 * Callers:
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1803143D0 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall lambda_d475fe591c3a18f40ef0e687015f7adf_::_lambda_d475fe591c3a18f40ef0e687015f7adf__0(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        _QWORD *a6,
        __int64 *a7,
        _DWORD *a8,
        _QWORD *a9)
{
  __int64 v10; // rcx
  __int64 *v11; // r11
  __int64 *v12; // r10
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax

  v10 = *a2;
  v11 = a4;
  v12 = a3;
  *(_QWORD *)a1 = *a2;
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v10);
  *(_QWORD *)(a1 + 16) = v12[1];
  *(_QWORD *)(a1 + 24) = v12[2];
  v13 = *v12;
  *v12 = 0LL;
  v12[2] = 0LL;
  v12[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v13;
  v14 = *v11;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)v12 + 24) = 1;
  *(_QWORD *)(a1 + 40) = v14;
  *(_QWORD *)(a1 + 56) = a5[1];
  *(_QWORD *)(a1 + 64) = a5[2];
  v15 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(a1 + 48) = v15;
  *(_BYTE *)(a1 + 72) = 0;
  *((_BYTE *)a5 + 24) = 1;
  *(_QWORD *)(a1 + 80) = *a6;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 80));
  *(_QWORD *)(a1 + 96) = a7[1];
  *(_QWORD *)(a1 + 104) = a7[2];
  v16 = *a7;
  *a7 = 0LL;
  a7[2] = 0LL;
  a7[1] = 0LL;
  *(_QWORD *)(a1 + 88) = v16;
  *(_BYTE *)(a1 + 112) = 0;
  *((_BYTE *)a7 + 24) = 1;
  *(_DWORD *)(a1 + 120) = *a8;
  *(_QWORD *)(a1 + 128) = *a9;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 128));
  return a1;
}
