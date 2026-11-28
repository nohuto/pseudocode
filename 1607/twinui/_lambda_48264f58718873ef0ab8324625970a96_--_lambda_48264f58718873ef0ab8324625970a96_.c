/*
 * XREFs of _lambda_48264f58718873ef0ab8324625970a96_::_lambda_48264f58718873ef0ab8324625970a96_ @ 0x18030929C
 * Callers:
 *     ?LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z @ 0x180312B30 (-LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall lambda_48264f58718873ef0ab8324625970a96_::_lambda_48264f58718873ef0ab8324625970a96_(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        _DWORD *a6)
{
  __int64 v6; // r10
  __int64 v8; // rcx
  __int64 *v9; // r11
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 result; // rax

  v6 = a1;
  v8 = *a2;
  v9 = a3;
  *(_QWORD *)v6 = *a2;
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v8);
  *(_QWORD *)(v6 + 16) = v9[1];
  *(_QWORD *)(v6 + 24) = v9[2];
  v9[2] = 0LL;
  v9[1] = 0LL;
  v10 = *v9;
  *v9 = 0LL;
  *(_QWORD *)(v6 + 8) = v10;
  v11 = *a4;
  *(_BYTE *)(v6 + 32) = 0;
  *((_BYTE *)v9 + 24) = 1;
  *(_QWORD *)(v6 + 40) = v11;
  *(_QWORD *)(v6 + 56) = a5[1];
  *(_QWORD *)(v6 + 64) = a5[2];
  v12 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(v6 + 48) = v12;
  *(_BYTE *)(v6 + 72) = 0;
  *((_BYTE *)a5 + 24) = 1;
  result = v6;
  *(_DWORD *)(v6 + 80) = *a6;
  return result;
}
