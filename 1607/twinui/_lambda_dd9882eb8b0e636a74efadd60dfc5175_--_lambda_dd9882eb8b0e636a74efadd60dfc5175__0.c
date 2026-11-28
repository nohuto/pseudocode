/*
 * XREFs of _lambda_dd9882eb8b0e636a74efadd60dfc5175_::_lambda_dd9882eb8b0e636a74efadd60dfc5175__0 @ 0x18030A160
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1803119D0 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall lambda_dd9882eb8b0e636a74efadd60dfc5175_::_lambda_dd9882eb8b0e636a74efadd60dfc5175__0(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        _QWORD *a4,
        __int64 *a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 *a8)
{
  __int64 v9; // rcx
  _QWORD *v10; // r11
  __int64 *v11; // r10
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 result; // rax

  v9 = *a2;
  v10 = a4;
  v11 = a3;
  *(_QWORD *)a1 = *a2;
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v9);
  *(_QWORD *)(a1 + 16) = v11[1];
  *(_QWORD *)(a1 + 24) = v11[2];
  v12 = *v11;
  *v11 = 0LL;
  v11[2] = 0LL;
  v11[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v12;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)v11 + 24) = 1;
  *(_QWORD *)(a1 + 40) = *v10;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 40));
  *(_QWORD *)(a1 + 56) = a5[1];
  *(_QWORD *)(a1 + 64) = a5[2];
  v13 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(a1 + 48) = v13;
  *(_BYTE *)(a1 + 72) = 0;
  *((_BYTE *)a5 + 24) = 1;
  *(_DWORD *)(a1 + 80) = *a6;
  *(_DWORD *)(a1 + 84) = *a7;
  *(_QWORD *)(a1 + 96) = a8[1];
  *(_QWORD *)(a1 + 104) = a8[2];
  v14 = *a8;
  *a8 = 0LL;
  a8[2] = 0LL;
  a8[1] = 0LL;
  *(_QWORD *)(a1 + 88) = v14;
  result = a1;
  *(_BYTE *)(a1 + 112) = 0;
  *((_BYTE *)a8 + 24) = 1;
  return result;
}
