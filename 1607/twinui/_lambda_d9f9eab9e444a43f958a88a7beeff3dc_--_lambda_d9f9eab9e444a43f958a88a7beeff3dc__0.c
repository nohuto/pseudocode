/*
 * XREFs of _lambda_d9f9eab9e444a43f958a88a7beeff3dc_::_lambda_d9f9eab9e444a43f958a88a7beeff3dc__0 @ 0x180309F90
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180315560 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall lambda_d9f9eab9e444a43f958a88a7beeff3dc_::_lambda_d9f9eab9e444a43f958a88a7beeff3dc__0(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _BYTE *a8,
        __int64 a9)
{
  __int64 v9; // r10
  __int64 *v10; // r11
  __int64 v11; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 result; // rax

  v9 = a1;
  v10 = a4;
  v11 = *a2;
  *(_QWORD *)v9 = *a2;
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v11);
  *(_QWORD *)(v9 + 16) = a3[1];
  *(_QWORD *)(v9 + 24) = a3[2];
  a3[2] = 0LL;
  a3[1] = 0LL;
  v13 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(v9 + 8) = v13;
  *(_BYTE *)(v9 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(v9 + 48) = v10[1];
  *(_QWORD *)(v9 + 56) = v10[2];
  v14 = *v10;
  *v10 = 0LL;
  v10[2] = 0LL;
  v10[1] = 0LL;
  *(_QWORD *)(v9 + 40) = v14;
  *(_BYTE *)(v9 + 64) = 0;
  *((_BYTE *)v10 + 24) = 1;
  *(_BYTE *)(v9 + 72) = *a5;
  *(_BYTE *)(v9 + 73) = *a6;
  *(_BYTE *)(v9 + 74) = *a7;
  *(_BYTE *)(v9 + 75) = *a8;
  v15 = *(_OWORD *)(a9 + 16);
  *(_OWORD *)(v9 + 80) = *(_OWORD *)a9;
  v16 = *(_OWORD *)(a9 + 32);
  *(_OWORD *)(v9 + 96) = v15;
  v17 = *(_OWORD *)(a9 + 48);
  *(_OWORD *)(v9 + 112) = v16;
  v18 = *(_OWORD *)(a9 + 64);
  *(_OWORD *)(v9 + 128) = v17;
  v19 = *(_OWORD *)(a9 + 80);
  *(_OWORD *)(v9 + 144) = v18;
  *(_QWORD *)&v18 = *(_QWORD *)(a9 + 96);
  result = v9;
  *(_OWORD *)(v9 + 160) = v19;
  *(_QWORD *)(v9 + 176) = v18;
  return result;
}
