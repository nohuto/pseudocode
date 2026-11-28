/*
 * XREFs of _lambda_33b0dafb8331e9a26b563dc82e66818e_::_lambda_33b0dafb8331e9a26b563dc82e66818e__0 @ 0x180309190
 * Callers:
 *     ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z @ 0x180312380 (-LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall lambda_33b0dafb8331e9a26b563dc82e66818e_::_lambda_33b0dafb8331e9a26b563dc82e66818e__0(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        _QWORD *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        _DWORD *a8)
{
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 *v11; // r11
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 result; // rax

  v8 = a1;
  v9 = *a2;
  v11 = a3;
  *(_QWORD *)v8 = *a2;
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v9);
  *(_QWORD *)(v8 + 16) = v11[1];
  *(_QWORD *)(v8 + 24) = v11[2];
  v12 = *v11;
  *v11 = 0LL;
  v11[2] = 0LL;
  v11[1] = 0LL;
  *(_QWORD *)(v8 + 8) = v12;
  *(_BYTE *)(v8 + 32) = 0;
  *((_BYTE *)v11 + 24) = 1;
  *(_QWORD *)(v8 + 40) = *a4;
  *(_QWORD *)(v8 + 56) = a5[1];
  *(_QWORD *)(v8 + 64) = a5[2];
  v13 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(v8 + 48) = v13;
  *(_BYTE *)(v8 + 72) = 0;
  *((_BYTE *)a5 + 24) = 1;
  *(_QWORD *)(v8 + 88) = a6[1];
  *(_QWORD *)(v8 + 96) = a6[2];
  v14 = *a6;
  *a6 = 0LL;
  a6[2] = 0LL;
  a6[1] = 0LL;
  *(_QWORD *)(v8 + 80) = v14;
  *(_BYTE *)(v8 + 104) = 0;
  *((_BYTE *)a6 + 24) = 1;
  *(_QWORD *)(v8 + 120) = a7[1];
  *(_QWORD *)(v8 + 128) = a7[2];
  v15 = *a7;
  *a7 = 0LL;
  a7[2] = 0LL;
  a7[1] = 0LL;
  *(_QWORD *)(v8 + 112) = v15;
  *(_BYTE *)(v8 + 136) = 0;
  *((_BYTE *)a7 + 24) = 1;
  result = v8;
  *(_DWORD *)(v8 + 144) = *a8;
  return result;
}
