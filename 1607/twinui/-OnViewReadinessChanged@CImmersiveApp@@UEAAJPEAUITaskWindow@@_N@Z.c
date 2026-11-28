/*
 * XREFs of ?OnViewReadinessChanged@CImmersiveApp@@UEAAJPEAUITaskWindow@@_N@Z @ 0x180098D20
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_b01673c230226fa856be822f5d8568f7_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@6789Windows@@@Z @ 0x1800CA3A0 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInte_ea_1800CA3A0.c)
 * Callees:
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ @ 0x18009AE70 (-GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ.c)
 *     ?OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z @ 0x1800B9440 (-OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::OnViewReadinessChanged(CImmersiveApp *this, struct ITaskWindow *a2, bool a3)
{
  HWND (__fastcall *v5)(CTaskWindow *__hidden); // rax
  HWND NativeWindow; // rax

  v5 = *(HWND (__fastcall **)(CTaskWindow *__hidden))(*(_QWORD *)a2 + 32LL);
  if ( v5 == CTaskWindow::GetNativeWindow )
    NativeWindow = CTaskWindow::GetNativeWindow(a2);
  else
    NativeWindow = v5(a2);
  CImmersiveApp::CImmersiveWindowCollection::OnViewReadinessChanged(
    (CImmersiveApp *)((char *)this + 136),
    NativeWindow,
    a3);
  return 0LL;
}
