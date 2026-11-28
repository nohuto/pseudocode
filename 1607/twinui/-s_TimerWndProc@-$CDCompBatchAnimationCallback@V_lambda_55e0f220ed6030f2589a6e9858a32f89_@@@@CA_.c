/*
 * XREFs of ?s_TimerWndProc@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180014CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeCallback@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@AEAAXXZ @ 0x1800136B4 (-_InvokeCallback@-$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@AE.c)
 *     ?_CleanupTimer@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@AEAAXXZ @ 0x180013784 (-_CleanupTimer@-$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@AEAA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDCompBatchAnimationCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180014AB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDCompBatchAnimationCallback@@VNil@Details@WRL@Microso.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::s_TimerWndProc(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v8; // rdi
  LONG_PTR WindowLongPtrW; // rax
  __int64 v10; // rbx
  volatile int *v12; // rdx
  volatile int *v13; // rdx

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v10 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  if ( Msg == 2 )
  {
    KillTimer(hWnd, 0x64uLL);
    v12 = *(volatile int **)(*(_QWORD *)v10 + 16LL);
    if ( v12 == (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompBatchAnimationCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompBatchAnimationCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v10,
        v12);
    else
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    SetWindowLongPtrW(hWnd, 0, 0LL);
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  if ( Msg != 275 )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
  if ( *(_QWORD *)(v10 + 40) )
  {
    CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::_CleanupTimer(v10);
    if ( *(_DWORD *)(v10 + 36) == 2 )
      CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::_InvokeCallback(v10);
  }
  v13 = *(volatile int **)(*(_QWORD *)v10 + 16LL);
  if ( v13 == (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompBatchAnimationCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompBatchAnimationCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v10,
      v13);
  else
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return v8;
}
