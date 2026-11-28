/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180123330
 * Callers:
 *     ?OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z @ 0x1801207C0 (-OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012319C (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180123244 (-Destroy@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?OnRequestEndPresentView@ViewManagerBridge@@UEAAJI_NW4Direction@Navigation@@W4AnimationType@3@W4AnimationFlags@3@@Z @ 0x180123FC0 (-OnRequestEndPresentView@ViewManagerBridge@@UEAAJI_NW4Direction@Navigation@@W4AnimationType@3@W4.c)
 *     ?OnRequestBeginPresentView@ViewManagerBridge@@UEAAJI_N@Z @ 0x180124270 (-OnRequestBeginPresentView@ViewManagerBridge@@UEAAJI_N@Z.c)
 *     ?GetViewClientExtensionMapPropertyAsBool@ViewManagerBridge@@UEAAJPEAUIUnknown@@PEAUHSTRING__@@PEAE@Z @ 0x180124C00 (-GetViewClientExtensionMapPropertyAsBool@ViewManagerBridge@@UEAAJPEAUIUnknown@@PEAUHSTRING__@@PE.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        ViewManagerInteropTraceLogging::HandleWindowCreated *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)ViewManagerInteropTraceLogging::HandleWindowCreated::StopActivity )
  {
    ViewManagerInteropTraceLogging::HandleWindowCreated::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)ViewManagerInteropTraceLogging::GetViewClientExtensionMapPropertyAsBool::StopActivity )
  {
    ViewManagerInteropTraceLogging::GetViewClientExtensionMapPropertyAsBool::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)ViewManagerInteropTraceLogging::OnRequestBeginPresentView::StopActivity )
  {
    ViewManagerInteropTraceLogging::OnRequestBeginPresentView::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)ViewManagerInteropTraceLogging::OnRequestEndPresentView::StopActivity )
  {
    ViewManagerInteropTraceLogging::OnRequestEndPresentView::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)ViewManagerInteropTraceLogging::RaiseViewPropertyChanged::StopActivity )
  {
    ViewManagerInteropTraceLogging::RaiseViewPropertyChanged::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
